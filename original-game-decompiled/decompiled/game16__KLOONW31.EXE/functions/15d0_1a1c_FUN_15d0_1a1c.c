
/* ==== FUN_15d0_1a1c @ 15d0:1a1c ==== 
 * signature: ulong __stdcall16far FUN_15d0_1a1c(long param_1, long param_2)
 * body: 15d0:1a1c-15d0:1a56;15d0:1a58-15d0:1acc;15d0:1ace-15d0:1aef
 */

ulong __stdcall16far FUN_15d0_1a1c(long param_1,long param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  ulong uVar7;
  undefined4 uVar8;
  undefined2 local_e;
  undefined2 local_c;
  
  uVar7 = CONCAT22(local_c,local_e);
  iVar5 = (int)param_2;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  if ((param_2 != 0) &&
     ((*(long *)(iVar5 + 8) == 0x4647444d || (*(long *)(iVar5 + 8) == 0x46474443)))) {
    uVar7 = FUN_15c8_ce02((int)param_1,(int)((ulong)param_1 >> 0x10),iVar5,uVar6);
    return uVar7;
  }
  FUN_15d0_0248(iVar5,uVar6);
  uVar4 = extraout_DX;
  iVar2 = FUN_15d0_05ea(4,param_1,iVar5,uVar6);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_15d0_00b6(param_1,iVar5,uVar6);
    if ((*(byte *)(puVar3 + 3) & 1) != 0) {
      uVar8 = FUN_15d0_0472((uint)*puVar3,(int)((ulong)*puVar3 >> 0x10));
      if (*(int *)((int)puVar3 + 0x12) != 0 || *(int *)(puVar3 + 4) != 0) {
        puVar1 = (undefined2 *)((int)uVar8 + 8);
        uVar7 = (*(code *)*puVar1)();
        goto LAB_15d0_1adc;
      }
    }
    uVar7 = CONCAT22(*(undefined2 *)((int)puVar3 + 6),*(undefined2 *)(puVar3 + 1));
  }
LAB_15d0_1adc:
  FUN_15d0_027e(iVar5,uVar6);
  return uVar7;
}


