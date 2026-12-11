#ifndef __INCLUDE_NUTTX_MTD_RAMTRON_H
#define __INCLUDE_NUTTX_MTD_RAMTRON_H

#include <nuttx/config.h>
#include <nuttx/fs/ioctl.h>
#include <stdint.h>

/* Custom RAMTRON diagnostic IOCTL */

#define MTDIOC_RAMTRON_STATS _MTDIOC(0x0080)

/* Cumulative request statistics since initialization */

struct ramtron_stats_s
{
  uint32_t bread_calls;
  uint32_t bread_blocks;

  uint32_t bwrite_calls;
  uint32_t bwrite_blocks;
  uint32_t bwrite_single_calls;
  uint32_t bwrite_multi_calls;
  uint32_t bwrite_max_blocks;

  uint32_t read_calls;
  uint32_t read_bytes;

  uint32_t erase_calls;
  uint32_t erase_blocks;
};

#endif
