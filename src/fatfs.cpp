/*
 * SPDX-License-Identifier: MIT
 */
/* define next macro to not include ff-inc.h here 
 * and avoid symbols duplication inside this object
 * and application uses current library */
#define FATFS_HEADER_ONLY_IMPL

#include "fatfs.h"

fatfs::SDClass SD;
