
/* ==== FUN_100056c0 @ 100056c0 ==== 
 * signature: undefined4 __stdcall FUN_100056c0(void)
 * body: 100056c0-10005c5e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_100056c0(void)

{
  DAT_10011ca8 = LoadLibraryA(PTR_s_wsock32_dll_10010288);
  if (DAT_10011ca8 == (HMODULE)0x0) {
    return 0;
  }
  DAT_10011d20 = GetProcAddress(DAT_10011ca8,s_accept_10010528);
  DAT_10011d24 = GetProcAddress(DAT_10011ca8,&DAT_10010520);
  DAT_10011cbc = GetProcAddress(DAT_10011ca8,s_closesocket_10010514);
  DAT_10011c84 = GetProcAddress(DAT_10011ca8,s_connect_1001050c);
  DAT_10011ce0 = GetProcAddress(DAT_10011ca8,s_ioctlsocket_10010500);
  DAT_10011d0c = GetProcAddress(DAT_10011ca8,s_getpeername_100104f4);
  DAT_10011cfc = GetProcAddress(DAT_10011ca8,s_getsockname_100104e8);
  DAT_10011d14 = GetProcAddress(DAT_10011ca8,s_getsockopt_100104dc);
  DAT_10011d38 = GetProcAddress(DAT_10011ca8,s_htonl_100104d4);
  DAT_10011d3c = GetProcAddress(DAT_10011ca8,s_htons_100104cc);
  DAT_10011cb0 = GetProcAddress(DAT_10011ca8,s_inet_addr_100104c0);
  DAT_10011cec = GetProcAddress(DAT_10011ca8,s_inet_ntoa_100104b4);
  DAT_10011cf4 = GetProcAddress(DAT_10011ca8,s_listen_100104ac);
  DAT_10011cdc = GetProcAddress(DAT_10011ca8,s_ntohl_100104a4);
  DAT_10011ce4 = GetProcAddress(DAT_10011ca8,s_ntohs_1001049c);
  DAT_10011d18 = GetProcAddress(DAT_10011ca8,&DAT_10010494);
  DAT_10011c90 = GetProcAddress(DAT_10011ca8,s_recvfrom_10010488);
  DAT_10011ca0 = GetProcAddress(DAT_10011ca8,s_select_10010480);
  DAT_10011d34 = GetProcAddress(DAT_10011ca8,&DAT_10010478);
  DAT_10011cd4 = GetProcAddress(DAT_10011ca8,s_sendto_10010470);
  DAT_10011cc4 = GetProcAddress(DAT_10011ca8,s_setsockopt_10010464);
  DAT_10011c9c = GetProcAddress(DAT_10011ca8,s_shutdown_10010458);
  DAT_10011cc0 = GetProcAddress(DAT_10011ca8,s_socket_10010450);
  DAT_10011d1c = GetProcAddress(DAT_10011ca8,s_gethostbyaddr_10010440);
  DAT_10011cf8 = GetProcAddress(DAT_10011ca8,s_gethostbyname_10010430);
  DAT_10011cc8 = GetProcAddress(DAT_10011ca8,s_gethostname_10010424);
  DAT_10011c8c = GetProcAddress(DAT_10011ca8,s_getservbyport_10010414);
  DAT_10011d10 = GetProcAddress(DAT_10011ca8,s_getservbyname_10010404);
  DAT_10011cd8 = GetProcAddress(DAT_10011ca8,s_getprotobynumber_100103f0);
  DAT_10011c98 = GetProcAddress(DAT_10011ca8,s_getprotobyname_100103e0);
  DAT_10011d2c = GetProcAddress(DAT_10011ca8,s_WSAStartup_100103d4);
  DAT_10011d08 = GetProcAddress(DAT_10011ca8,s_WSACleanup_100103c8);
  DAT_10011cf0 = GetProcAddress(DAT_10011ca8,s_WSASetLastError_100103b8);
  DAT_10011d30 = GetProcAddress(DAT_10011ca8,s_WSAGetLastError_100103a8);
  DAT_10011c94 = GetProcAddress(DAT_10011ca8,s_WSAIsBlocking_10010398);
  DAT_10011d04 = GetProcAddress(DAT_10011ca8,s_WSAUnhookBlockingHook_10010380);
  DAT_10011cac = GetProcAddress(DAT_10011ca8,s_WSASetBlockingHook_1001036c);
  DAT_10011cd0 = GetProcAddress(DAT_10011ca8,s_WSACancelBlockingCall_10010354);
  DAT_10011d00 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetServByName_1001033c);
  DAT_10011c80 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetServByPort_10010324);
  DAT_10011d28 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetProtoByName_1001030c);
  DAT_10011ccc = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetProtoByNumber_100102f0);
  DAT_10011cb8 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetHostByName_100102d8);
  DAT_10011ca4 = GetProcAddress(DAT_10011ca8,s_WSAAsyncGetHostByAddr_100102c0);
  DAT_10011ce8 = GetProcAddress(DAT_10011ca8,s_WSACancelAsyncRequest_100102a8);
  DAT_10011c88 = GetProcAddress(DAT_10011ca8,s_WSAAsyncSelect_10010298);
  _DAT_10011cb4 = GetProcAddress(DAT_10011ca8,s_WSARecvEx_1001028c);
  if (((((((DAT_10011d20 != (FARPROC)0x0) && (DAT_10011d24 != (FARPROC)0x0)) &&
         (DAT_10011cbc != (FARPROC)0x0)) &&
        ((DAT_10011c84 != (FARPROC)0x0 && (DAT_10011ce0 != (FARPROC)0x0)))) &&
       ((((DAT_10011d0c != (FARPROC)0x0 &&
          ((DAT_10011cfc != (FARPROC)0x0 && (DAT_10011d14 != (FARPROC)0x0)))) &&
         (DAT_10011d38 != (FARPROC)0x0)) &&
        (((DAT_10011d3c != (FARPROC)0x0 && (DAT_10011cb0 != (FARPROC)0x0)) &&
         (DAT_10011cec != (FARPROC)0x0)))))) &&
      (((DAT_10011cf4 != (FARPROC)0x0 && (DAT_10011cdc != (FARPROC)0x0)) &&
       ((DAT_10011ce4 != (FARPROC)0x0 &&
        ((DAT_10011d18 != (FARPROC)0x0 && (DAT_10011c90 != (FARPROC)0x0)))))))) &&
     (((((DAT_10011ca0 != (FARPROC)0x0 &&
         ((((DAT_10011d34 != (FARPROC)0x0 && (DAT_10011cd4 != (FARPROC)0x0)) &&
           (DAT_10011cc4 != (FARPROC)0x0)) &&
          ((DAT_10011c9c != (FARPROC)0x0 && (DAT_10011cc0 != (FARPROC)0x0)))))) &&
        (((DAT_10011d1c != (FARPROC)0x0 &&
          ((DAT_10011cf8 != (FARPROC)0x0 && (DAT_10011cc8 != (FARPROC)0x0)))) &&
         (DAT_10011c8c != (FARPROC)0x0)))) &&
       ((((((DAT_10011d10 != (FARPROC)0x0 && (DAT_10011cd8 != (FARPROC)0x0)) &&
           (DAT_10011c98 != (FARPROC)0x0)) &&
          ((DAT_10011d2c != (FARPROC)0x0 && (DAT_10011d08 != (FARPROC)0x0)))) &&
         (DAT_10011cf0 != (FARPROC)0x0)) &&
        ((((DAT_10011d30 != (FARPROC)0x0 && (DAT_10011c94 != (FARPROC)0x0)) &&
          ((DAT_10011d04 != (FARPROC)0x0 &&
           (((DAT_10011cac != (FARPROC)0x0 && (DAT_10011cd0 != (FARPROC)0x0)) &&
            (DAT_10011d00 != (FARPROC)0x0)))))) &&
         ((DAT_10011c80 != (FARPROC)0x0 && (DAT_10011d28 != (FARPROC)0x0)))))))) &&
      ((DAT_10011ccc != (FARPROC)0x0 &&
       (((DAT_10011cb8 != (FARPROC)0x0 && (DAT_10011ca4 != (FARPROC)0x0)) &&
        ((DAT_10011ce8 != (FARPROC)0x0 &&
         ((DAT_10011c88 != (FARPROC)0x0 && (_DAT_10011cb4 != (FARPROC)0x0)))))))))))) {
    return 1;
  }
  return 0;
}


