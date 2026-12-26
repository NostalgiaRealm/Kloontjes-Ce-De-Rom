
/* ==== FUN_1000d6f0 @ 1000d6f0 ==== 
 * signature: undefined __cdecl FUN_1000d6f0(undefined4 * param_1, ushort * param_2)
 * body: 1000d6f0-1000d77c
 */

void __cdecl FUN_1000d6f0(undefined4 *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  puVar1 = param_1 + 0x3b;
  iVar4 = (1 << (*(byte *)(param_1 + 0x10) & 0x1f)) * 2;
  iVar2 = (uint)*(ushort *)((int)param_1 + 0x4e) - (uint)*(ushort *)(param_1 + 0x24);
  if (iVar2 < 0) {
LAB_1000d72b:
    iVar2 = FUN_10009870((byte *)*puVar1,(byte *)param_1[0x3d],iVar4);
    if (iVar2 != 0) {
      uVar3 = 3;
      goto LAB_1000d764;
    }
LAB_1000d746:
    iVar4 = FUN_10009870((byte *)*puVar1,(byte *)param_1[0x3c],iVar4);
    uVar3 = 3;
    if (iVar4 != 0) goto LAB_1000d764;
  }
  else if (1 < iVar2) {
    if (iVar2 != 2) goto LAB_1000d72b;
    goto LAB_1000d746;
  }
  uVar3 = 1;
LAB_1000d764:
  FUN_1000d080(param_1,0x12d,param_2,uVar3,puVar1);
  return;
}


