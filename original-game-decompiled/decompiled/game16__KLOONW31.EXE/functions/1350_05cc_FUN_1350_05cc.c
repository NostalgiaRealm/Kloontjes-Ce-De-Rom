
/* ==== FUN_1350_05cc @ 1350:05cc ==== 
 * signature: undefined __stdcall16far FUN_1350_05cc(undefined4 * param_1, byte param_2)
 * body: 1350:05cc-1350:061e;1350:0620-1350:066e;1350:0670-1350:06d8
 */

void __stdcall16far FUN_1350_05cc(undefined4 *param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int iVar5;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if ((*(long *)(iVar3 + 0x68) != 0) &&
     (uVar2 = *(undefined4 *)(iVar3 + 0x68), *(long *)((int)uVar2 + 0x18) != 0)) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68);
    uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar3 = (int)uVar2;
    if ((*(int *)(iVar3 + 0x18) != 0x6da) || (*(int *)(iVar3 + 0x1a) != 0x1350)) {
      puVar1 = (undefined2 *)
               ((int)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x68) + 0x18);
      (*(code *)*puVar1)();
      return;
    }
  }
  if (*(int *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x42) < 0) {
LAB_1350_0647:
    if (param_2 != 0) goto LAB_1350_069b;
  }
  else {
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_0f7e >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1628_0f7e;
    if (((*(int *)(iVar3 + 0x102) == 0) || (*(int *)(iVar3 + 0xe6) != 0)) ||
       (*(int *)(iVar3 + 0xe8) != 0)) goto LAB_1350_0647;
  }
  if (param_2 == 0) {
    FUN_1350_03b0(param_1);
  }
  else {
    if (param_2 == 1) {
      iVar3 = *(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0x36);
      iVar5 = 0;
    }
    else if (param_2 == 2) {
      iVar5 = 1;
      iVar3 = 0xd;
    }
    else if (param_2 == 3) {
      iVar5 = -1;
      iVar3 = 6;
    }
    else {
      if (param_2 != 4) goto LAB_1350_069b;
      iVar5 = 2;
      iVar3 = 0xd;
    }
    FUN_1350_02dc(param_1,iVar5,iVar3);
  }
LAB_1350_069b:
  uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1628_2b18 >> 0x10);
  iVar3 = (int)*(undefined4 *)&DAT_1628_2b18;
  if (((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)(iVar3 + 0x60) == 0)) &&
     (iVar3 = FUN_1308_09d6(), iVar3 != 0)) {
    FUN_1308_0bd4((uint)param_2);
    FUN_1308_08fa(param_1);
  }
  return;
}


