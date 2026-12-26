
/* ==== FUN_100070f0 @ 100070f0 ==== 
 * signature: undefined4 __stdcall FUN_100070f0(int param_1)
 * body: 100070f0-1000718e
 */

undefined4 FUN_100070f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  undefined1 local_4 [4];
  
  uVar4 = 0;
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 8);
  uVar2 = (**(code **)(*piVar7 + 0x14))(piVar7,DAT_1002464c,local_4);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  (**(code **)*puVar1)(puVar1,&DAT_1001f1d0,&stack0xffffffec);
  DAT_1002686c = FUN_1000a190;
  InitCommonControls();
  pcVar5 = DAT_1002686c;
  iVar6 = param_1;
  iVar3 = (**(code **)(*piVar7 + 0xb4))(piVar7,uVar2,0x78,DAT_1002686c,param_1);
  if (pcVar5 != (code *)0x0) {
    (**(code **)(*(int *)pcVar5 + 8))(pcVar5);
  }
  piVar7 = *(int **)(*(int *)(param_1 + 4) + 8);
  (**(code **)(*piVar7 + 0x18))(piVar7,DAT_1002464c,iVar6);
  if (iVar3 == 0) {
    uVar4 = 0x800407ea;
  }
  return uVar4;
}


