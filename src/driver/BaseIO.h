// SPDX-License-Identifier: MIT
#pragma once
#include "IO.h"

namespace fatfs {

/**
 * @brief Empty IO implementation that we can use to test the compilation
 * @ingroup io
 */
class BaseIO : public IO {
 public:
   DSTATUS disk_initialize([[maybe_unused]] BYTE pdrv) override { return STA_NOINIT; }
   DSTATUS disk_status([[maybe_unused]] BYTE pdrv) override { return STA_NOINIT; }
   DRESULT disk_read([[maybe_unused]] BYTE pdrv,
                     [[maybe_unused]] BYTE* buff,
                     [[maybe_unused]] LBA_t sector,
                     [[maybe_unused]] UINT count) override {
    return RES_ERROR;
  }
   DRESULT disk_write([[maybe_unused]] BYTE pdrv,
                      [[maybe_unused]] const BYTE* buff,
                      [[maybe_unused]] LBA_t sector,
                      [[maybe_unused]] UINT count) override {
    return RES_ERROR;
  }
   DRESULT disk_ioctl([[maybe_unused]] BYTE pdrv,
                      [[maybe_unused]] ioctl_cmd_t cmd,
                      [[maybe_unused]] void* buff) override {
    return RES_ERROR;
  }
};

}  // namespace fatfs
