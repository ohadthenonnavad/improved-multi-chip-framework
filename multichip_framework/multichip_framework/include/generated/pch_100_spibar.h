#ifndef PCH_100_SPIBAR_H

#define PCH_100_SPIBAR_H


#include <stdint.h>


#define PCH_100_BIT(n) (1u << (n))


// Offsets within SPIBAR
#define PCH_100_SPIBAR_HSFS_OFFSET           0x04
#define PCH_100_SPIBAR_HSFC_OFFSET           0x06
#define PCH_100_SPIBAR_FREG0_FLASHD_OFFSET   0x54
#define PCH_100_SPIBAR_FREG1_BIOS_OFFSET     0x58
#define PCH_100_SPIBAR_FREG2_ME_OFFSET       0x5C
#define PCH_100_SPIBAR_FREG3_GBE_OFFSET      0x60
#define PCH_100_SPIBAR_FREG4_PD_OFFSET       0x64
#define PCH_100_SPIBAR_FREG5_OFFSET          0x68
#define PCH_100_SPIBAR_PR0_OFFSET            0x84
#define PCH_100_SPIBAR_PR1_OFFSET            0x88
#define PCH_100_SPIBAR_PR2_OFFSET            0x8C
#define PCH_100_SPIBAR_PR3_OFFSET            0x90
#define PCH_100_SPIBAR_PR4_OFFSET            0x94
#define PCH_100_SPIBAR_FDOC_OFFSET           0xB4
#define PCH_100_SPIBAR_FDOD_OFFSET           0xB8
#define PCH_100_SPIBAR_LVSCC_OFFSET          0xC4
#define PCH_100_SPIBAR_UVSCC_OFFSET          0xC8

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t FDONE : 1;
        uint32_t FCERR : 1;
        uint32_t AEL : 1;
        uint32_t _rsvd0 : 2;
        uint32_t SCIP : 1;
        uint32_t _rsvd1 : 5;
        uint32_t WRSDIS : 1;
        uint32_t PR34LKD : 1;
        uint32_t FDOPSS : 1;
        uint32_t FDV : 1;
        uint32_t FLOCKDN : 1;
        uint32_t FGO : 1;
        uint32_t FCYCLE : 4;
        uint32_t WET : 1;
        uint32_t _rsvd2 : 2;
        uint32_t FDBC : 6;
        uint32_t _rsvd3 : 1;
        uint32_t FSMIE : 1;
    } bits;
} pch_100_spibar_hsfs_t;

typedef union __attribute__((packed)) {
    uint16_t u16;
    struct __attribute__((packed)) {
        uint16_t FGO : 1;
        uint16_t FCYCLE : 4;
        uint16_t WET : 1;
        uint16_t _rsvd0 : 2;
        uint16_t FDBC : 6;
        uint16_t _rsvd1 : 1;
        uint16_t FSMIE : 1;
    } bits;
} pch_100_spibar_hsfc_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t RB : 15;
        uint32_t _rsvd0 : 1;
        uint32_t RL : 15;
        uint32_t _rsvd1 : 1;
    } bits;
} pch_100_spibar_freg0_flashd_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t RB : 15;
        uint32_t _rsvd0 : 1;
        uint32_t RL : 15;
        uint32_t _rsvd1 : 1;
    } bits;
} pch_100_spibar_freg1_bios_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t RB : 15;
        uint32_t _rsvd0 : 1;
        uint32_t RL : 15;
        uint32_t _rsvd1 : 1;
    } bits;
} pch_100_spibar_freg2_me_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t RB : 15;
        uint32_t _rsvd0 : 1;
        uint32_t RL : 15;
        uint32_t _rsvd1 : 1;
    } bits;
} pch_100_spibar_freg3_gbe_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t RB : 15;
        uint32_t _rsvd0 : 1;
        uint32_t RL : 15;
        uint32_t _rsvd1 : 1;
    } bits;
} pch_100_spibar_freg4_pd_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t RB : 15;
        uint32_t _rsvd0 : 1;
        uint32_t RL : 15;
        uint32_t _rsvd1 : 1;
    } bits;
} pch_100_spibar_freg5_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t PRB : 15;
        uint32_t RPE : 1;
        uint32_t PRL : 15;
        uint32_t WPE : 1;
    } bits;
} pch_100_spibar_pr0_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t PRB : 15;
        uint32_t RPE : 1;
        uint32_t PRL : 15;
        uint32_t WPE : 1;
    } bits;
} pch_100_spibar_pr1_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t PRB : 15;
        uint32_t RPE : 1;
        uint32_t PRL : 15;
        uint32_t WPE : 1;
    } bits;
} pch_100_spibar_pr2_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t PRB : 15;
        uint32_t RPE : 1;
        uint32_t PRL : 15;
        uint32_t WPE : 1;
    } bits;
} pch_100_spibar_pr3_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t PRB : 15;
        uint32_t RPE : 1;
        uint32_t PRL : 15;
        uint32_t WPE : 1;
    } bits;
} pch_100_spibar_pr4_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t _rsvd0 : 2;
        uint32_t FDSI : 10;
        uint32_t FDSS : 3;
        uint32_t _rsvd1 : 17;
    } bits;
} pch_100_spibar_fdoc_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t FDSD : 32;
    } bits;
} pch_100_spibar_fdod_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t _rsvd0 : 2;
        uint32_t WG : 1;
        uint32_t WSR : 1;
        uint32_t WEWS : 1;
        uint32_t QER : 3;
        uint32_t EO_4k : 8;
        uint32_t EO_64k : 8;
        uint32_t SOFT_RST_SUP : 1;
        uint32_t SUSPEND_RESUME_SUP : 1;
        uint32_t DEEP_PWRDN_SUP : 1;
        uint32_t RPMC_SUP : 1;
        uint32_t EO_4k_VALID : 1;
        uint32_t EO_64k_VALID : 1;
        uint32_t VCL : 1;
        uint32_t CPPTV : 1;
    } bits;
} pch_100_spibar_lvscc_t;

typedef union __attribute__((packed)) {
    uint32_t u32;
    struct __attribute__((packed)) {
        uint32_t _rsvd0 : 2;
        uint32_t WG : 1;
        uint32_t WSR : 1;
        uint32_t WEWS : 1;
        uint32_t QER : 3;
        uint32_t EO_4k : 8;
        uint32_t EO_64k : 8;
        uint32_t SOFT_RST_SUP : 1;
        uint32_t SUSPEND_RESUME_SUP : 1;
        uint32_t DEEP_PWRDN_SUP : 1;
        uint32_t RPMC_SUP : 1;
        uint32_t EO_4k_VALID : 1;
        uint32_t EO_64k_VALID : 1;
        uint32_t _rsvd1 : 1;
        uint32_t CPPTV : 1;
    } bits;
} pch_100_spibar_uvscc_t;

#endif // PCH_100_SPIBAR_H

