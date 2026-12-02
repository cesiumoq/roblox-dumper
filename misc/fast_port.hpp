/* fast-port of the IDA dumper (no IDA) - 2026-12-02 17:11
Roblox Version:   0.0.0.0
Total Offsets:    19 */

namespace Task {
    // TaskDefer: only 0 xrefs
    // TaskSpawn: only 0 xrefs
    // TaskDelay: only 0 xrefs
    TaskWait = REBASE(0x2075060);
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
    FireTouchInterest = REBASE(0xA028F0);
    // FireProximityPrompt: only 0 xrefs
}

namespace ScriptContext {
    VTable = REBASE(0x7198958);
}

namespace EngineMisc {
    // ScriptContextResume: NO STRING
}

namespace Raycast {
    // ShapeCast: NO STRING
    // SphereCast: NO STRING
    FastClusterEntity = REBASE(0x7220F20);
}

namespace RbxTransport {
    RbxTransportConnection = REBASE(0x7221AB8);
    RtcAppConnection = REBASE(0x71B04B8);
    ClientSend = REBASE(0x3FF1330);
    // AppReceive: NO STRING
    // AppReceiveMaxBytes: NO STRING
    // FailureFallbackToRbxTransport: NO GLOBAL
    // UseRbxTransportClient: NO GLOBAL
    GetConnectionErrorName = REBASE(0x5550180);
    RtcAppConnection = REBASE(0x71B04B8);
}

namespace RemoteEvent {
    // FireServer: only 0 xrefs
    // FireClient: only 0 xrefs
    // FireAllClients: only 0 xrefs
    // InvokeServer: only 0 xrefs
    // InvokeClient: only 0 xrefs
}

namespace Sky {
    DrawCubeCall = REBASE(0x3CCF420);
    DrawSkyPixel = REBASE(0x3CCF420);
    DrawSkyEnv = REBASE(0x3CCF420);
    DrawSun = REBASE(0x3CCF420);
    DrawStars = REBASE(0x3CCF420);
    // SkyThread: only 0 xrefs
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
    RakPeer = REBASE(0x71BC600);
    ConvertItemEnumToString = REBASE(0x4A838B0);
    // UpdateNetworkLoop: NO STRING
    // UpdateNetworkLoop: NO STRING
}

namespace Misc {
    RbxTransportConnection = REBASE(0x7221AB8);
    // EnableLoadModule: NO GLOBAL
    UnregisteredValueGetSet = REBASE(0x72A7BC8);
    // LockViolationInstanceCrash: NO GLOBAL
    // LockViolationScriptCrash: NO GLOBAL
    PrintIdentity = REBASE(0x206C4A0);
}

