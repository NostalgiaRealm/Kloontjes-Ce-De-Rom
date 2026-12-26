
/* ==== FUN_004a3f68 @ 004a3f68 ==== 
 * signature: undefined4 __stdcall FUN_004a3f68(undefined4 * param_1)
 * body: 004a3f68-004a3fa6
 */

undefined4 FUN_004a3f68(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &DAT_00532140;
  for (iVar2 = 0x46; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  DAT_00534a7c = 0xffffffff;
  DAT_00534a78 = FUN_0045e01e(&DAT_00532140);
  if (DAT_00534a78 == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    FUN_0045e20c((int *)DAT_00534a78);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


