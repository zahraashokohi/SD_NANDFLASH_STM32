#ifndef  _FLASH_MEMORY_H
#define  _FLASH_MEMORY_H

#include "main.h"

void FlashMemory_WritePresets (uint8_t* data, uint16_t lenData, uint8_t sizeLoop);
void FlashMemory_ReadPresets (uint8_t* data, uint16_t lenData,  uint8_t sizeLoop);

#endif // _FLASH_MEMORY_H
