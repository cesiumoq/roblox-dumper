/* fast-port of the IDA dumper (no IDA) - 2026-12-20 01:06
Roblox Version:   0.0.0.0
Total Offsets:    24 */

namespace Task {
    // TaskDefer: only 0 xrefs
    // TaskSpawn: only 0 xrefs
    // TaskDelay: only 0 xrefs
    TaskWait = REBASE(0x21ACB90);
    // TaskDesynchronize: NO STRING
    // TaskCancel: NO STRING
    // TaskSynchronize: NO STRING
}

namespace Instance {
    // InstanceNew: NO STRING
    // InstanceFindFirstAncestor: only 0 xrefs
    // InstanceGetAttribute: NO STRING
    // InstanceFindFirstChild: only 0 xrefs
    // InstanceFindFirstChildOfClass: only 0 xrefs
    // InstanceGetChildren: only 0 xrefs
    // InstanceIndex: NO STRING
    FireTouchInterest = REBASE(0xB1A8D0);
    // FireProximityPrompt: only 0 xrefs
}

namespace ScriptContext {
    VTable = REBASE(0x7566088);
}

namespace EngineMisc {
    // ScriptContextResume: NO STRING
}

namespace Raycast {
    // ShapeCast: NO STRING
    // SphereCast: NO STRING
    FastClusterEntity = REBASE(0x76184C0);
}

namespace RbxTransport {
    RbxTransportConnection = REBASE(0x76191C0);
    RtcAppConnection = REBASE(0x7574760);
    ClientSend = REBASE(0x45EB960);
    // AppReceive: NO STRING
    // AppReceiveMaxBytes: NO STRING
    // FailureFallbackToRbxTransport: NO GLOBAL
    // UseRbxTransportClient: NO GLOBAL
    // GetConnectionErrorName: only 0 xrefs
    RtcAppConnection = REBASE(0x7574760);
}

namespace RemoteEvent {
    FireServer = REBASE(0x3FE2FE0);
    FireClient = REBASE(0x3FE3170);
    FireAllClients = REBASE(0x3FE3390);
    InvokeServer = REBASE(0x405A6E0);
    InvokeClient = REBASE(0x405A9D0);
}

namespace Sky {
    DrawCubeCall = REBASE(0x4304310);
    DrawSkyPixel = REBASE(0x4304310);
    DrawSkyEnv = REBASE(0x4304310);
    DrawSun = REBASE(0x4304310);
    DrawStars = REBASE(0x4304310);
    SkyThread = REBASE(0x42FFDB0);
    // CubeTextures: only 0 xrefs
    // SkyGroup: NO GLOBAL
}

namespace RakNet {
    // Receive: NO STRING
    // ReportNetworkError: only 0 xrefs
    // HandleConnectionState: NO STRING
    // ProcessNetworkPacket: only 0 xrefs
    // SendPacketsToSelf: NO STRING
    // RakPeerReceive: NO STRING
    RakPeer = REBASE(0x75B0990);
    ConvertItemEnumToString = REBASE(0x4DB12C0);
    // UpdateNetworkLoop: NO STRING
    // UpdateNetworkLoop: NO STRING
}

namespace Misc {
    RbxTransportConnection = REBASE(0x76191C0);
    // EnableLoadModule: NO GLOBAL
    UnregisteredValueGetSet = REBASE(0x7679EF8);
    // LockViolationInstanceCrash: NO GLOBAL
    // LockViolationScriptCrash: NO GLOBAL
    PrintIdentity = REBASE(0x21A3F80);
}

