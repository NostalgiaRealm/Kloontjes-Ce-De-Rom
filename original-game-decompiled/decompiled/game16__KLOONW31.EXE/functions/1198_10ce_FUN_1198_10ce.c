
/* ==== FUN_1198_10ce @ 1198:10ce ==== 
 * signature: undefined __stdcall16far FUN_1198_10ce(int param_1)
 * body: 1198:10ce-1198:1141
 */

void __stdcall16far FUN_1198_10ce(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_a [2];
  
  if ((((0 < param_1) && (param_1 < 9)) &&
      (puVar2 = (undefined4 *)*(long *)((int)DAT_1628_2592 + 0x38), puVar2 != (undefined4 *)0x0)) &&
     (uVar3 = *puVar2, *(int *)(param_1 * 0x10 + (int)uVar3 + -10) != -1)) {
    FUN_1168_0b3e(param_1);
    puVar4 = FUN_1010_0024(local_a,0);
    uVar1 = *(undefined2 *)((int)puVar4 + 2);
    uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x38);
    uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar5 = (int)uVar3;
    *(undefined2 *)(param_1 * 0x10 + iVar5 + -0xc) = (int)*puVar4;
    *(undefined2 *)(param_1 * 0x10 + iVar5 + -10) = uVar1;
  }
  return;
}


