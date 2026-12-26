
/* ==== FUN_15c0_54de @ 15c0:54de ==== 
 * signature: undefined __stdcall16far FUN_15c0_54de(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4, int param_5, undefined4 param_6)
 * body: 15c0:54de-15c0:5618
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far
FUN_15c0_54de(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4,int param_5,
             undefined4 param_6)

{
  ulong uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 uVar4;
  int local_30 [10];
  int local_1c [3];
  undefined4 local_16;
  undefined2 uStack_12;
  undefined4 local_10;
  undefined4 uStack_c;
  uint *local_8;
  int local_4;
  
  local_10 = *param_3;
  uStack_c = param_3[1];
  uVar3 = (undefined2)((ulong)param_6 >> 0x10);
  iVar2 = (int)param_6;
  local_4 = (int)*(char *)(iVar2 + 0x30);
  FUN_10a8_16c8(local_30,unaff_SS,(undefined4 *)(undefined4 *)*(undefined4 *)(iVar2 + 0x10),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x10) >> 0x10));
  uVar1 = *(ulong *)*(undefined4 *)(iVar2 + 0x10);
  FUN_15d0_ac4a((ulong *)*(undefined4 *)(iVar2 + 0x10),(long)*(int *)((int)uVar1 + 0x3c),0);
  local_8 = FUN_1378_2bae((long *)(long *)*(undefined4 *)(iVar2 + 0x10),
                          (int)((ulong)*(undefined4 *)(iVar2 + 0x10) >> 0x10));
  local_16 = _DAT_1620_780a;
  uStack_12 = DAT_1620_780e;
  FUN_10a0_1988();
  FUN_1378_0748((ulong *)*(undefined4 *)(iVar2 + 0x10));
  FUN_10a8_0f86((ulong *)*(undefined4 *)(iVar2 + 0x10),0,(int *)CONCAT22(unaff_SS,local_1c),8);
  FUN_10a0_1988();
  uVar4 = (undefined1)((uint)unaff_SS >> 8);
  FUN_1018_00f6(local_4,local_4,(int *)CONCAT13(uVar4,CONCAT12((char)unaff_SS,&local_10)));
  FUN_10a8_1352(param_1,1,&local_10,unaff_SS,param_5,param_6);
  uVar1 = *(ulong *)*(undefined4 *)(iVar2 + 0x10);
  FUN_1160_0f4a((ulong *)*(undefined4 *)(iVar2 + 0x10),0,(undefined4 *)local_8,
                (long)*(int *)((int)uVar1 + 0x3c),0);
  FUN_10a8_1672(local_30,unaff_SS,(ulong *)(ulong *)*(undefined4 *)(iVar2 + 0x10),
                (int)((ulong)*(undefined4 *)(iVar2 + 0x10) >> 0x10));
  FUN_1018_00f6(-local_4,-local_4,(int *)CONCAT13(uVar4,CONCAT12((char)unaff_SS,&local_10)));
  FUN_10a8_1352(param_1,1,&local_10,unaff_SS,param_5,param_6);
  FUN_1080_0d48((long *)(uint *)local_8,(int)((ulong)local_8 >> 0x10));
  return;
}


