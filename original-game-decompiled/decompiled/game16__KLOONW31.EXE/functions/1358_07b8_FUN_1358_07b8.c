
/* ==== FUN_1358_07b8 @ 1358:07b8 ==== 
 * signature: undefined __stdcall16far FUN_1358_07b8(int param_1)
 * body: 1358:07b8-1358:0874;1358:0876-1358:0883
 */

void __stdcall16far FUN_1358_07b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar2 = (int)DAT_1628_2b18;
  local_8 = *(int *)(iVar2 + 0x32) + -1;
  local_4 = *(int *)(iVar2 + 0x32) + param_1 + 1;
  uVar4 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
  local_a = *(int *)(iVar2 + 0x30) - *(int *)((int)DAT_1628_0f7e + 0x112);
  local_6 = *(int *)(iVar2 + 0x30) + *(int *)((int)DAT_1628_0f7e + 0x114);
  FUN_1010_09b2(&local_a,unaff_SS,&local_a,unaff_SS,(int *)(iVar2 + 0x10),uVar3);
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2b18 + 0x1c);
  FUN_1010_09b2(&local_a,unaff_SS,&local_a,unaff_SS,(int *)((int)uVar1 + 2),
                (int)((ulong)uVar1 >> 0x10));
  uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2b18 + 0x18);
  FUN_1010_09b2(&local_a,unaff_SS,&local_a,unaff_SS,(int *)((int)uVar1 + 2),
                (int)((ulong)uVar1 >> 0x10));
  iVar2 = *(int *)((int)DAT_1628_2b18 + 0x48);
  if ((iVar2 != 0) && (iVar2 != 8)) {
    FUN_1328_05ae((undefined4 *)&local_a,unaff_SS,1);
    SETTEXTALIGN(0x1328,0x18);
    return;
  }
  FUN_1148_1c54((int *)CONCAT22(unaff_SS,&local_a));
  return;
}


