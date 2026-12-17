// ====================
// Version: 0.751.0.40487
// Dumper: zenV2 1.0.0
// Dumped: 233/233
// Took: 45.374s
// ====================
// Credits to credosdev for helping

#pragma once

#include <cstddef>
#include <cstdint>
#include <Windows.h>

#ifndef REBASE
#define REBASE(Address) ((Address) == 0 ? uintptr_t{0} : ((Address) + reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr))))
#endif

namespace Offsets {
    const uintptr_t Print                                = REBASE(0x1DA75D0);
    const uintptr_t RawScheduler                         = REBASE(0x9C22AF8);
    const uintptr_t AppdataInfoState                     = 0x380;
    const uintptr_t AppdataInfo                          = REBASE(0x151C8E0);
    const uintptr_t SingleSurfaceApp                     = REBASE(0x876F338);
    const uintptr_t LuaVMLoad                            = REBASE(0x200D0D0);
    const uintptr_t FireMouseClick                       = REBASE(0x4731320);
    const uintptr_t FireRightMouseClick                  = REBASE(0x47314C0);
    const uintptr_t FireMouseHoverEnter                  = REBASE(0x4732890);
    const uintptr_t FireMouseHoverLeave                  = REBASE(0x4732A30);
    const uintptr_t FireTouchInterest                    = REBASE(0x155F4D0);
    const uintptr_t FireProximityPrompt                  = REBASE(0x3B5CC00);
    const uintptr_t TaskDefer                            = REBASE(0x21ABD00);
    const uintptr_t ScriptContextResume                  = REBASE(0x20E9FD0);
    const uintptr_t GetScriptVMState                     = REBASE(0x2018B00);
    const uintptr_t CastArgs                             = REBASE(0x1F670D0);
    const uintptr_t ConnectionDisconnect                 = REBASE(0x1FD8060);

    namespace InstanceBridge {
        const uintptr_t Push                             = REBASE(0x1FFD4C0);
    }

    namespace RobloxProperty {
        const uintptr_t GetProperty                      = REBASE(0x1DEAD50);
        const uintptr_t KTable                           = REBASE(0x8A62AC0);
        const uintptr_t NameManagerPtr                   = REBASE(0x8AFB488);
        const uintptr_t InternPropertyName               = REBASE(0x34F4F60);
        const uintptr_t LookupPropertyName               = REBASE(0x34F5370);
        const uintptr_t OperatorDelete                   = REBASE(0x4F93FA0);
        constexpr uintptr_t PropertyMapOffset            = 0x1E8;
        constexpr uintptr_t NameId                       = 0x20;
        constexpr uint32_t MaxNameId                     = 0x4000;
    }

    namespace MemberKind {
        constexpr uint32_t Property                      = 0;
        constexpr uint32_t Callback                      = 4;
    }

    namespace MemberMap {
        constexpr uintptr_t Capacity                     = 0x1EC;
        constexpr uintptr_t Mask                         = 0x1F0;
    }

    namespace CallbackDesc {
        constexpr uintptr_t IsAsync                      = 0x80;
        constexpr uintptr_t InstanceOffset               = 0x88;
    }

    namespace CallbackChain {
        constexpr uintptr_t HolderObject                 = 0x0;
        constexpr uintptr_t CaptureObject                = 0x10;
        constexpr uintptr_t CaptureContext               = 0x0;
        constexpr uintptr_t ContextLiveRef               = 0x10;
        constexpr uintptr_t FunctionImpl                 = 0x18;
        constexpr uintptr_t LambdaLiveRef                = 0x10;
        constexpr uintptr_t LiveRefAlive                 = 0x10;
        constexpr uintptr_t LiveRefThread                = 0x28;
        constexpr uintptr_t LiveRefValueRef              = 0x34;
    }

    namespace RobloxThread {
        const uintptr_t IdentityPtr                      = REBASE(0x8A92788);
        const uintptr_t GetTlsPointer                    = REBASE(0x8840);
        const uintptr_t GetCapabilities                  = REBASE(0x1DEC9E0);
        constexpr uintptr_t IdentityStructIdentity       = 0x0;
        constexpr uintptr_t IdentityStructCapabilities   = 0x28;
        constexpr uintptr_t IdentityStructCapabilityResolver = 0x30;
    }

    namespace Slot_wrapper {
        constexpr uintptr_t weak_object_ref   = 0x68;
        constexpr uintptr_t thread            = 0x28;
    }

    namespace Connection {
        constexpr uintptr_t next                   = 0x10;
        constexpr uintptr_t enabled                = 0x20;
        constexpr uintptr_t slot_wrapper           = 0x30;
    }

    namespace jobs_offsets {
        const uintptr_t start         = 0xC8;
        const uintptr_t end           = 0xD0;
        const uintptr_t scriptContext = 0x1C0;
        const uintptr_t job_name      = 0x18;
    }

    namespace RunService {
        constexpr uintptr_t RenderStepBindings = 0x110;
        namespace BindingTree {
            constexpr uintptr_t left     = 0x0;
            constexpr uintptr_t parent   = 0x8;
            constexpr uintptr_t right    = 0x10;
            constexpr uintptr_t isNil    = 0x19;
            constexpr uintptr_t priority = 0x20;
            constexpr uintptr_t vecFirst = 0x28;
            constexpr uintptr_t vecLast  = 0x30;
        }
        namespace Binding {
            constexpr uintptr_t stride         = 0x50;
            constexpr uintptr_t name           = 0x0;
            constexpr uintptr_t nameSize       = 0x10;
            constexpr uintptr_t nameCaps       = 0x18;
            constexpr uintptr_t callbackObject = 0x30;
        }
        namespace CallbackRef {
            constexpr uintptr_t owner         = 0x10;
            constexpr uintptr_t thread        = 0x28;
            constexpr uintptr_t threadRefId   = 0x30;
            constexpr uintptr_t functionRefId = 0x34;
        }
        constexpr uintptr_t MaxNameLength      = 0x400;
        constexpr int       MaxPriorityBuckets = 4096;
        constexpr int       MaxBindingsPerNode = 4096;
        constexpr uint32_t  MaxRefId           = 0xFFFFFF;
    }

    namespace TypeInfo {
        const uintptr_t Name                             = 0x8;
        const uintptr_t TypeNum                          = 0x30;
    }

    namespace EnumItem {
        const uintptr_t Name                             = 0x8;
        const uintptr_t Value                            = 0x30;
    }

    namespace AssetContentMap {
        const uintptr_t Size                             = 0x0;
        const uintptr_t Capacity                         = 0x4;
        const uintptr_t Control                          = 0x18;
        const uintptr_t Slots                            = 0x20;
        const uintptr_t BucketShift                      = 0xC;
        const uintptr_t HeaderHighWater                  = 0x4;
        const uintptr_t HeaderLeafWordBase               = 0x10;
        const uintptr_t HeaderBitmap                     = 0x18;
        const uintptr_t SlotStride                       = 0x50;
        const uintptr_t SlotKey                          = 0x0;
        const uintptr_t SlotValue                        = 0x20;
        const uintptr_t Destroy                          = REBASE(0xCB6200);
    }

    namespace RemoteEvent {
        const uintptr_t OwningInstance                   = 0x18;
        const uintptr_t SignatureFromDescriptor          = 0x60;
        const uintptr_t SignatureEndFromDescriptor       = 0x68;
        const uintptr_t SignatureTypesStart              = 0x8;
        const uintptr_t SignatureNameStart               = 0x0;
        const uintptr_t SignatureTypeStride              = 0x70;
        const uintptr_t RaiseEventVftSlot                = 0x18;
    }

    namespace LocalScript {
        const uintptr_t Actor                            = 0x60;
        const uintptr_t ProtectedString                  = 0x178;
    }

    namespace ModuleScript {
        const uintptr_t ProtectedString                  = 0x120;
        const uintptr_t VmSlotKey                        = 0x130;
        const uintptr_t VmSlotRecord                     = 0x138;
        const uintptr_t VmSlotMap                        = 0x160;
        const uintptr_t Size                             = 0x168;
        constexpr uintptr_t SlotTagMask                  = 0x7;
    }

    namespace ModuleState {
        constexpr uintptr_t State                        = 0x0;
        constexpr uintptr_t Vm                           = 0x10;
        constexpr uintptr_t ResultRef                    = 0x18;
        constexpr uintptr_t WeakRef                      = 0x1C;
        constexpr uintptr_t Size                         = 0x28;
        constexpr uint8_t Loaded                         = 3;
    }

    namespace ModuleStateMap {
        constexpr uintptr_t ListHead                     = 0x8;
        constexpr uintptr_t Count                        = 0x10;
        constexpr uintptr_t NodeNext                     = 0x0;
        constexpr uintptr_t NodeKey                      = 0x10;
        constexpr uintptr_t NodeRecord                   = 0x18;
    }

    namespace ProtectedString {
        const uintptr_t Data                             = 0x18;
        const uintptr_t Size                             = 0x28;
        const uintptr_t Kind                             = 0x10;
        const uintptr_t Holder                           = 0x20;
        const uintptr_t HolderData                       = 0x10;
        const uintptr_t HolderSize                       = 0x18;
    }

    namespace RenderView {
        const uintptr_t RenderJobToView                  = 0x1E0;
        const uintptr_t ViewToDevice                     = 0x10;
        const uintptr_t DeviceToSwapChain                = 0x80;
    }

    namespace RakNet {
        const uintptr_t       PeerVTable        = REBASE(0x75B0A90);
        const int             VTableSlotCount   = 128;
        const int             SendSlot          = 25;
        const uint32_t        JobToPeerOff      = 0x1E0;
        constexpr const char* JobNameSend       = "Net Peer Send";
        constexpr const char* JobNameRecv       = "Net PacketReceive";
    }

    namespace RbxTransport {
        const uintptr_t       ConnVTable          = REBASE(0x76192B8);
        const int             VTableSlotCount     = 29;

        const int             SendSlot            = 7;
        const int             SendRawSlot         = 6;

        const uintptr_t       Send                = REBASE(0x45EC900);
        const uintptr_t       SendRaw             = REBASE(0x45EC620);

        const int             ConnShadowSlots     = 30;
        namespace RakNetConn {
            const uintptr_t   VTable              = 0;
        }

        const int             PayloadDataSlot     = 1;
        const uint32_t        PayloadLenOff       = 0x030;
        const uint32_t        RawPayloadDataOff   = 0x010;
        const uint32_t        RawPayloadLenOff    = 0x030;

        namespace Client {
            const uintptr_t   MainVTable           = REBASE(0x7670810);
            const uintptr_t   InterfaceVTable      = REBASE(0x76707B0);
            const uint32_t    InterfaceVPtrOff     = 0x98;
            const int         InterfaceSlotCount   = 11;
            const int         OnReceiveSlot        = 2;
            const uintptr_t   OnReceive            = REBASE(0x4D24480);
            const uint32_t    OwnerConnOff         = 0x3FF0;
            const uint32_t    OwnerConnScanLimit   = 0x11E0;
        }
    }

    namespace Signal {
        const uintptr_t FunctionSlotVftable          = REBASE(0x7565020);
        const uintptr_t FunctionSlotAlternateVftable = REBASE(0x7564FD0);
        const uintptr_t WaitSlotVftable              = REBASE(0x7564DC0);
        namespace SignalSlot {
            constexpr uintptr_t disconnected     = 0x20;
            constexpr uintptr_t engineDisconnect = 0x20;
            constexpr uintptr_t isSubmitTask     = 0xB4;
            constexpr uintptr_t isOnce           = 0xB5;
            constexpr uintptr_t onceFired        = 0xB6;
            namespace Refs {
                constexpr uintptr_t luaThreadRefId = 0x30;
                constexpr uintptr_t functionRefId  = 0x34;
            }
        }
    }

    namespace SharedString {
        const uintptr_t NodeString = 0x18;
        const uintptr_t NodeRefCount = 0x40;
    }

    namespace Flags {
        const uintptr_t Registry                           = REBASE(0x8B03B58);
        const uintptr_t ValueGetSetIntVftable              = REBASE(0x767A008);
        const uintptr_t ValueGetSetDynamicIntVftable       = REBASE(0x7679A90);
        const uintptr_t ValueGetSetStringVftable           = REBASE(0x7679DD8);
        const uintptr_t ValueGetSetBoolVftable             = REBASE(0x7679CC0);
        const uintptr_t ValueGetSetDynamicBoolVftable      = REBASE(0x7679BA8);
        const uintptr_t ValueGetSetChannelVftable          = REBASE(0x7679EF0);
        const uintptr_t LockViolationInstanceCrash         = REBASE(0x870BD40);
        const uintptr_t LockViolationScriptCrash           = REBASE(0x86BE278);
        const uintptr_t TaskSchedulerTargetFps             = REBASE(0x86DC010);
        const uintptr_t UseRbxTransportClient              = REBASE(0x86F2570);
        const uintptr_t RakNetFallbackToRbxTransport       = REBASE(0x871E800);
        namespace Reg {
            constexpr uintptr_t ListHead      = 0x8;
            constexpr uintptr_t Buckets       = 0x18;
            constexpr uintptr_t Mask          = 0x30;
            constexpr uintptr_t NodePrevLink  = 0x8;
            constexpr uintptr_t NodeNext      = 0x0;
            constexpr uintptr_t NodeKey       = 0x10;
            constexpr uintptr_t NodeEntry     = 0x30;
            constexpr uintptr_t EntryStorage  = 0x20;
            constexpr uintptr_t EntrySnapshot = 0x28;
            constexpr size_t    MaxFlags      = 65536;
        }
    }

    namespace Luau {
        const uintptr_t Luau_Execute            = REBASE(0x24F7560);
        const uintptr_t LuaO_NilObject          = REBASE(0x6C1B2C8);
        const uintptr_t LuaH_DummyNode          = REBASE(0x6C1B180);
        const uintptr_t LuaC_Step               = REBASE(0x24E19C0);
        const uintptr_t GcStep                  = REBASE(0x24E1750);
        const uintptr_t Freeobj                 = REBASE(0x24E0060);
        const uintptr_t Luau_Load               = REBASE(0x24E5000);
        const uintptr_t NewUserdataTagged       = REBASE(0x24C50A0);
        const uintptr_t Throw                   = REBASE(0x24C6E90);
        const uintptr_t CallInternal            = REBASE(0x24C26A0);
        const uintptr_t CallYieldable           = REBASE(0x24C6F70);
        const uintptr_t Execute                 = REBASE(0x2504920);
        const uintptr_t ExecuteSingleStep       = REBASE(0x24F7DC0);
        const uintptr_t GetTypeName             = REBASE(0x24C1AA0);
        const uintptr_t GetObjectTypeName       = REBASE(0x255C4E0);
        const uintptr_t GetObjectTypeNameString = REBASE(0x255C350);
        const uintptr_t GetLine                 = REBASE(0x24E2070);
    }

    const uintptr_t LuaD_throw                           = REBASE(0x24C6E90);
    const uintptr_t luaF_freeproto                       = REBASE(0x2552440);
    const uintptr_t luaF_newproto                        = REBASE(0x2551570);
    const uintptr_t luaL_argerrorL                       = REBASE(0x24CF6E0);
    const uintptr_t currfuncname                         = REBASE(0x24CF660);
    const uintptr_t luaG_runerrorL                       = REBASE(0x24E3180);
    const uintptr_t luaO_pushvfstring                    = REBASE(0x2568810);
    const uintptr_t luaD_rawrunprotected                 = REBASE(0x24C6E60);
    const uintptr_t luaA_toobject                        = REBASE(0x24C0E60);
    const uintptr_t lua_pushvfstring                     = REBASE(0x24C2290);
    const uintptr_t pseudo2addr                          = REBASE(0x24C0D90);
    const uintptr_t lua_clock                            = REBASE(0x254C780);

    namespace LuaError {
        const uintptr_t readonlyerror                    = REBASE(0x24E26B0);
        const uintptr_t methoderror                      = REBASE(0x24E2670);
        const uintptr_t indexerror                       = REBASE(0x24E2570);
        const uintptr_t ordererror                       = REBASE(0x24E24F0);
        const uintptr_t forerrorL                        = REBASE(0x24E23C0);
    }

    const uintptr_t newpage                              = REBASE(0x254D030);
    const uintptr_t newclasspage                         = REBASE(0x254D990);
    const uintptr_t freeclasspage                        = REBASE(0x254CE50);
    const uintptr_t freeblock                            = REBASE(0x254C880);
    const uintptr_t luaM_free                            = REBASE(0x254C940);
    const uintptr_t luaM_freegco                         = REBASE(0x254C9F0);
    const uintptr_t luaM_visitgco                        = REBASE(0x254CBE0);
    const uintptr_t luaM_toobig                          = REBASE(0x254C820);

    const uintptr_t OpcodeLookupTable                    = REBASE(0x77E8880);
    const uintptr_t OpcodeDecodeTable                    = REBASE(0x77EBDF0);
}

namespace ClientBuild {
    inline constexpr const char* Version = "0.751.0.40487";
}
