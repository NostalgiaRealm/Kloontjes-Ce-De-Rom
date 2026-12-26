
/* ==== FUN_00512380 @ 00512380 ==== 
 * signature: ushort * __cdecl FUN_00512380(ushort * param_1, LPCSTR param_2, uint param_3)
 * body: 00512380-00512436
 */

ushort * __cdecl FUN_00512380(ushort *param_1,LPCSTR param_2,uint param_3)

{
  DWORD DVar1;
  ushort *puVar2;
  LPSTR local_4;
  
  if ((param_2 == (LPCSTR)0x0) || (*param_2 == '\0')) {
    puVar2 = (ushort *)FUN_0050efc0(param_1,param_3);
    return puVar2;
  }
  if (param_1 == (ushort *)0x0) {
    param_1 = FUN_0050d300(0x104);
    if (param_1 == (ushort *)0x0) {
      DAT_0052bb40 = 0xc;
      return (ushort *)0x0;
    }
    param_3 = 0x104;
  }
  DVar1 = GetFullPathNameA(param_2,param_3,(LPSTR)param_1,&local_4);
  if (DVar1 < param_3) {
    if (DVar1 != 0) {
      return param_1;
    }
    DVar1 = GetLastError();
    FUN_00513fc0(DVar1);
    return (ushort *)0x0;
  }
  DAT_0052bb40 = 0x22;
  return (ushort *)0x0;
}


