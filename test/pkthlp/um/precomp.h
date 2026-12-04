//
// Copyright (c) Microsoft Corporation.
// Licensed under the MIT License.
//

#pragma once

// Exclude unused COM headers whose C XFG annotations are rejected by MSVC 14.52.
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <windows.h>
#include <ws2def.h>
#include <ws2ipdef.h>
#include <netiodef.h>
#include <mstcpip.h>
#include <winternl.h>
#include <pkthlp.h>
