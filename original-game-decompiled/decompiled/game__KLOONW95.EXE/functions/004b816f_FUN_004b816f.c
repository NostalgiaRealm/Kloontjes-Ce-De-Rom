
/* ==== FUN_004b816f @ 004b816f ==== 
 * signature: undefined4 __stdcall FUN_004b816f(ushort * param_1, undefined4 * param_2)
 * body: 004b816f-004b81d6
 */

undefined4 FUN_004b816f(ushort *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 local_14 [4];
  
  if (((DAT_005317be == '\0') || (uVar4 = 1, 1 < *(short *)(*DAT_00531744 + 4))) ||
     ((short)DAT_00534f10 < 2)) {
    uVar4 = 0;
  }
  uVar3 = *param_1 & DAT_00534f10;
  *param_1 = uVar3;
  puVar2 = FUN_00435a47(local_14,uVar3);
  uVar1 = *(undefined2 *)(puVar2 + 1);
  *param_2 = *puVar2;
  *(undefined2 *)(param_2 + 1) = uVar1;
  return uVar4;
}


