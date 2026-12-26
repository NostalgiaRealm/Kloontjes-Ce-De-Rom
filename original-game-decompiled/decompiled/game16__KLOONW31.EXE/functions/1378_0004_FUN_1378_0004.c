
/* ==== FUN_1378_0004 @ 1378:0004 ==== 
 * signature: undefined __stdcall16far FUN_1378_0004(undefined4 * param_1, undefined2 param_2)
 * body: 1378:0004-1378:009a
 */

void __stdcall16far FUN_1378_0004(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  
  iVar2 = SENDMESSAGE(unaff_CS,0,0,0,0x41e);
  piVar1 = (int *)*param_1;
  uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
  *piVar1 = -(((int *)piVar1)[0xc] * iVar2 - ((int *)piVar1)[4]);
  piVar1 = (int *)*param_1;
  uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar3 = (int *)piVar1;
  piVar3[2] = piVar3[0xc] * piVar3[0x2f] + *piVar1;
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  if (*(int *)(iVar2 + 4) < *(int *)(iVar2 + 0xc)) {
    uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    *(undefined2 *)(iVar2 + 4) = *(undefined2 *)(iVar2 + 0xc);
  }
  uVar5 = SENDMESSAGE(0x1778,0,0,0,0x400);
  *(undefined2 *)((int)*param_1 + 0x20) = (int)uVar5;
  *(undefined2 *)((int)*param_1 + 0x22) = (int)((ulong)uVar5 >> 0x10);
  return;
}


