
/* ==== FUN_15f8_a39a @ 15f8:a39a ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_a39a(int * param_1, int param_2, byte * param_3)
 * body: 15f8:a39a-15f8:a3b8;15f8:a3ba-15f8:a410
 */

undefined2 __stdcall16far FUN_15f8_a39a(int *param_1,int param_2,byte *param_3)

{
  ulong *puVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  bool bVar4;
  undefined2 local_10 [4];
  int local_8;
  uint uStack_6;
  
  if (*param_1 == 0) {
    puVar1 = (ulong *)FUN_10a0_0938(local_10,param_2,(byte *)param_3,(int)((ulong)param_3 >> 0x10));
  }
  else {
    puVar1 = (ulong *)FUN_10a0_07de(local_10,param_2,param_3,*param_1);
  }
  uVar2 = *puVar1;
  bVar4 = *(int *)((int)puVar1 + 2) != 0;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (bVar4) {
    local_8 = (int)uVar2;
    *param_1 = local_8;
    uStack_6 = (uint)(uVar2 >> 0x10);
    uVar2 = (ulong)uStack_6;
    ((int *)param_1)[1] = uStack_6;
  }
  else {
    *param_1 = 0;
    ((int *)param_1)[1] = -1;
  }
  return (int)CONCAT31((int3)(uVar2 >> 8),bVar4);
}


