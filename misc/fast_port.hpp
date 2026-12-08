/* fast-port of the IDA dumper (no IDA) - 2026-12-08 22:04
Roblox Version:   0.0.0.0
Total Offsets:    27 */

namespace Task {
    // TaskDefer: only 0 xrefs
    // TaskSpawn: only 0 xrefs
    // TaskDelay: only 0 xrefs
    TaskWait = REBASE(0x213D4F0);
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
    FireTouchInterest = REBASE(0xA44F40);
    // FireProximityPrompt: only 0 xrefs
}

namespace ScriptContext {
    VTable = REBASE(0x742C360);
}

namespace EngineMisc {
    // ScriptContextResume: NO STRING
}

namespace Raycast {
    // ShapeCast: NO STRING
    // SphereCast: NO STRING
    FastClusterEntity = REBASE(0x74B61E0);
}

namespace RbxTransport {
    RbxTransportConnection = REBASE(0x74B6E80);
    RtcAppConnection = REBASE(0x743A6F0);
    ClientSend = REBASE(0x4189E70);
    // AppReceive: NO STRING
    // AppReceiveMaxBytes: NO STRING
    FailureFallbackToRbxTransport = REBASE(0x6A1C015);
    // UseRbxTransportClient: NO GLOBAL
    // GetConnectionErrorName: only 0 xrefs
    RtcAppConnection = REBASE(0x743A6F0);
}

namespace RemoteEvent {
    FireServer = REBASE(0x3AC3BF0);
    FireClient = REBASE(0x3AC3D80);
    FireAllClients = REBASE(0x3AC3FA0);
    InvokeServer = REBASE(0x3B8E9D0);
    InvokeClient = REBASE(0x3B8ECD0);
}

namespace Sky {
    DrawCubeCall = REBASE(0x3E56E10);
    DrawSkyPixel = REBASE(0x3E56E10);
    DrawSkyEnv = REBASE(0x3E56E10);
    DrawSun = REBASE(0x3E56E10);
    DrawStars = REBASE(0x3E56E10);
    SkyThread = REBASE(0x3E535E0);
    CubeTextures = REBASE(0x3E53340);
    // SkyGroup: NO GLOBAL
}

namespace RakNet {
    // Receive: NO STRING
    ReportNetworkError = REBASE(0x4D97570);
    // HandleConnectionState: NO STRING
    // ProcessNetworkPacket: only 0 xrefs
    // SendPacketsToSelf: NO STRING
    // RakPeerReceive: NO STRING
    RakPeer = REBASE(0x744FDF0);
    ConvertItemEnumToString = REBASE(0x4CEAA40);
    // UpdateNetworkLoop: NO STRING
    // UpdateNetworkLoop: NO STRING
}

namespace Misc {
    RbxTransportConnection = REBASE(0x74B6E80);
    // EnableLoadModule: NO GLOBAL
    UnregisteredValueGetSet = REBASE(0x753F150);
    // LockViolationInstanceCrash: NO GLOBAL
    // LockViolationScriptCrash: NO GLOBAL
    PrintIdentity = REBASE(0x2134930);
}

