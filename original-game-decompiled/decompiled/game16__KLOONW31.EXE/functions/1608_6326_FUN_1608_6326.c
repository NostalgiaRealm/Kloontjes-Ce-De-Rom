
/* ==== FUN_1608_6326 @ 1608:6326 ==== 
 * signature: uint __stdcall16far FUN_1608_6326(ulong param_1, long * param_2, long * param_3)
 * body: 1608:6326-1608:6344;1608:6346-1608:6394
 */

uint __stdcall16far FUN_1608_6326(ulong param_1,long *param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_1608_6396(0,param_2);
  if (iVar1 != 0) {
    return 0;
  }
  uVar2 = FUN_11c0_05ec((param_1 & 0x400) != 0,0,param_2,param_3);
  if ((uVar2 == 0) && (DAT_1628_0d32 == '\0')) {
    DAT_1628_0d32 = 1;
    uVar2 = FUN_1608_66da(param_1,param_2,param_3);
    DAT_1628_0d32 = '\0';
  }
  return uVar2;
}


