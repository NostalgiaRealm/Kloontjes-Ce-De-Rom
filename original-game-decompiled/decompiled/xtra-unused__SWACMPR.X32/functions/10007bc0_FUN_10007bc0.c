
/* ==== FUN_10007bc0 @ 10007bc0 ==== 
 * signature: uint __stdcall FUN_10007bc0(undefined4 * param_1)
 * body: 10007bc0-10007bef
 */

uint FUN_10007bc0(undefined4 *param_1)

{
  HANDLE pvVar1;
  
  pvVar1 = CreateFileA(s_xsndcmpr_xyx_100243d0,0xc0000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,
                       (HANDLE)0x0);
  *param_1 = pvVar1;
  return -(uint)(pvVar1 == (HANDLE)0x0) & 0x80040014;
}


