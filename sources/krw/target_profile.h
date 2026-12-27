#import "target_profile.h"
#import "krw.h"

// Exact-build profiles only. A new entry is generated and validated off-device;
// the app never guesses kernel addresses on an unknown target.
static const KRWTargetProfile kProfiles[] = {
    {
        .identifier = "ipad16,1-24B156",
        .machine = "iPad16,1",
        .build = "24B156",
        .capabilities = KRWCapabilityBootKCRead |
                        KRWCapabilityBootKCWrite |
                        KRWCapabilityUnalignedBufferIO |
                        KRWCapabilityExactRelayRestore |
                        KRWCapabilityArbitraryMappedRead |
                        KRWCapabilityArbitraryMappedWrite |
                        KRWCapabilityCrossQwordIO |
                        KRWCapabilityCrossPageIO |
                        KRWCapabilityNeighborPreserving |
                        KRWCapabilityNoTargetZero |
                        KRWCapabilityPersistentLifecycle,
        .staticKernelBase = 0xfffffff00700c000ULL,
        .imageSize = 0x3fc8000ULL,
        .traceRingBase = 0xfffffff00af8a670ULL,
        .traceRingCounter = 0xfffffff00afa2670ULL,
        .scratchBase = 0xfffffff00af9f670ULL,
        .scratchSize = 0x3000ULL,
        .textExecBase = 0xfffffff00a258000ULL,
        .textExecProbeSize = 0x100000ULL,
        .hostVMInfo64ControlBase = 0xfffffff00a2632bcULL,
        .hostVMInfo64DataBase = 0xfffffff00a2632c0ULL,
        .hostVMInfo64Size = 0x1a0,
        .bulkReadControlBase = 0xf0ULL,
        .bulkReadDataBase = 0x29cULL,
        .bulkReadFlavor = 3,
        .bulkReadCount = 4,
        .bulkReadAckControlBase = 0x28ULL,
        .bulkReadAckDataBase = 0x1a0ULL,
        .bulkReadAckFlavor = 5,
        .bulkReadAckCount = 12,
        .readPostObjectLinkOffset = 0x8,
        .readSinkLowPlane = 237,
        .readSinkHighPlane = 238,
        .hwxCPUSubtype = 4,
        .readTemplate = "read_s4_template",
        .readTemplateSize = 65536,
        .writeTemplate = "write_max_template",
        .writeTemplateSize = 81920,
        .writeLowPlane = 239,
        .writeHighPlane = 240,
        .exactBindVectorOffset = 0x160,
        .exactWriteTemplate = "write_exact6_template",
        .exactWriteTemplateSize = 81920,
        .zeroTemplate = "zero_s4_template",
        .zeroTemplateSize = 65536,
        .zeroMapCount = 1,
    },
    {
        .identifier = "ipad13,18-24A5355q",
        .machine = "iPad13,18",
        .build = "24A5355q",
        .capabilities = KRWCapabilityBootKCRead |
                        KRWCapabilityBootKCWrite |
                        KRWCapabilityUnalignedBufferIO |
                        KRWCapabilityExactRelayRestore |
                        KRWCapabilityArbitraryMappedRead |
                        KRWCapabilityArbitraryMappedWrite |
                        KRWCapabilityCrossQwordIO |
                        KRWCapabilityCrossPageIO |
                        KRWCapabilityNeighborPreserving |
                        KRWCapabilityNoTargetZero |
                        KRWCapabilityPersistentLifecycle,
        .staticKernelBase = 0xfffffff00700c000ULL,
        .imageSize = 0x3fc8000ULL,
        .traceRingBase = 0xfffffff00af8a670ULL,
        .traceRingCounter = 0xfffffff00afa2670ULL,
        .scratchBase = 0xfffffff00af9f670ULL,
        .scratchSize = 0x3000ULL,
        .textExecBase = 0xfffffff00a258000ULL,
        .textExecProbeSize = 0x100000ULL,
        .hostVMInfo64ControlBase = 0xfffffff00a263364ULL,
        .hostVMInfo64DataBase = 0xfffffff00a263390ULL,
        .hostVMInfo64Size = 0x1a0,
        .bulkReadControlBase = 0xf0ULL,
        .bulkReadDataBase = 0x29cULL,
        .bulkReadFlavor = 3,
        .bulkReadCount = 4,
        .bulkReadAckControlBase = 0x28ULL,
        .bulkReadAckDataBase = 0x1a0ULL,
        .bulkReadAckFlavor = 5,
        .bulkReadAckCount = 12,
        .readPostObjectLinkOffset = 0x8,
        .readSinkLowPlane = 237,
        .readSinkHighPlane = 238,
        .hwxCPUSubtype = 4,
        .readTemplate = "read_s4_template",
        .readTemplateSize = 65536,
        .writeTemplate = "write_max_template",
        .writeTemplateSize = 81920,
        .writeLowPlane = 239,
        .writeHighPlane = 240,
        .exactBindVectorOffset = 0x160,
        .exactWriteTemplate = "write_exact6_template",
        .exactWriteTemplateSize = 81920,
        .zeroTemplate = "zero_s4_template",
        .zeroTemplateSize = 65536,
        .zeroMapCount = 1,
    },
};

const KRWTargetProfile *krw_target_profiles(size_t *count) {
    if (count) *count = sizeof(kProfiles) / sizeof(kProfiles[0]);
    return kProfiles;
}
