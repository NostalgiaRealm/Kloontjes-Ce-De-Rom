
/* ==== FUN_15e0_ba18 @ 15e0:ba18 ==== 
 * signature: undefined4 __stdcall16far FUN_15e0_ba18(undefined4 * param_1, undefined2 * param_2, ulong * param_3)
 * body: 15e0:ba18-15e0:ba40;15e0:ba42-15e0:ba74
 */

undefined4 __stdcall16far FUN_15e0_ba18(undefined4 *param_1,undefined2 *param_2,ulong *param_3)

{
  int iVar1;
  ulong *puVar2;
  undefined4 uVar3;
  
  puVar2 = FUN_10b0_082c(5000,0x54455854);
  iVar1 = (int)((ulong)puVar2 >> 0x10);
  if (iVar1 == 0 && (ulong *)puVar2 == (ulong *)0x0) {
    return 0x80040008;
  }
  uVar3 = FUN_1010_010a((int)(ulong *)puVar2,iVar1);
  *param_2 = (int)uVar3;
  ((undefined2 *)param_2)[1] = (int)((ulong)uVar3 >> 0x10);
  *param_3 = *puVar2;
  *param_1 = puVar2;
  return 0;
}


