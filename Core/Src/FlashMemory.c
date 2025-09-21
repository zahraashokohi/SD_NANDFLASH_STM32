#include "FlashMemory.h"


#include "sdio.h"


#define BLK_SIZE        512

char buffSd[BLK_SIZE] = {0};

uint8_t txFlag    = 1;
uint8_t rxFlag    = 1;
uint8_t rxDisplay = 0;


/*
void HAL_SD_TxCpltCallback(SD_HandleTypeDef* hsd) {
  rxFlag = 1;
}
void HAL_SD_RxCpltCallback(SD_HandleTypeDef* hsd) {
	txFlag = 1;

}*/
// max len is 512
uint8_t FlashMemory_WriteData (uint8_t* data, uint16_t lenData, uint32_t address)
{
	if (txFlag && HAL_SD_GetCardState(&hsd) == HAL_SD_CARD_TRANSFER)
	{
		txFlag = 0;
		if (HAL_SD_WriteBlocks_IT(&hsd, data, address,lenData) != HAL_OK)
		{
			return 0;
			txFlag = 1;
		}
		return 1;
	}
	return 0;
}
// max len is 512
uint8_t FlashMemory_ReadData (uint8_t* data, uint16_t lenData, uint32_t address)
{
	if (rxFlag && HAL_SD_GetCardState(&hsd) == HAL_SD_CARD_TRANSFER)
	{
		rxFlag = 0;
		if (HAL_SD_ReadBlocks_IT(&hsd, data, address, lenData) != HAL_OK)
		{
			rxFlag = 1;
			return 0;
		}
		return 1;
	}
	return 0;
}

void FlashMemory_WritePresets (uint8_t* data, uint16_t lenData, uint8_t sizeLoop)
{
	for(uint8_t index = 0; index < sizeLoop;)
	{
		if(FlashMemory_WriteData(data, lenData, lenData*index))
		{
			index++;
			txFlag = 1;
		}
	}
}

void FlashMemory_ReadPresets (uint8_t* data, uint16_t lenData,  uint8_t sizeLoop)
{
	for(uint8_t index = 0; index < sizeLoop;)
	{
			if(FlashMemory_ReadData(data, lenData, lenData*index))
			{
				index++;
				rxFlag = 1;
			}

	}
}
