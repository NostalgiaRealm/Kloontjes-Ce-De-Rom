
/* ==== FUN_1278_1642 @ 1278:1642 ==== 
 * signature: undefined __stdcall16far FUN_1278_1642(char param_1, undefined4 param_2, undefined4 param_3)
 * body: 1278:1642-1278:1681
 */

void __stdcall16far FUN_1278_1642(char param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (int)((ulong)param_3 >> 0x10);
  FUN_1278_0fee('\x01',*(char *)((int)param_3 + 0x71),0,param_2,0,0,1,param_3);
  if (param_1 != '\0') {
    FUN_1278_1682((int)param_3,iVar1);
  }
  return;
}


