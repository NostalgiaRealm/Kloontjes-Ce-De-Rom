
/* ==== FUN_10f8_074c @ 10f8:074c ==== 
 * signature: int __stdcall16far FUN_10f8_074c(ulong * param_1)
 * body: 10f8:074c-10f8:076a;10f8:076c-10f8:07a4;10f8:07a6-10f8:07e1
 */

int __stdcall16far FUN_10f8_074c(ulong *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_a;
  int iStack_8;
  int local_6;
  int iStack_4;
  
  if (*(int *)((int)*param_1 + 10) == *(int *)&DAT_1628_0f98) {
    iVar4 = 1;
  }
  else {
    uVar3 = *(undefined2 *)((int)(ulong *)param_1 + 2);
    uVar1 = *(undefined4 *)((int)*param_1 + 2);
    uVar2 = *(undefined4 *)((int)*param_1 + 6);
    iStack_8 = (int)((ulong)uVar1 >> 0x10);
    local_a = (int)uVar1;
    local_6 = (int)uVar2;
    iStack_4 = (int)((ulong)uVar2 >> 0x10);
    if ((((iStack_8 == 0) && (iStack_4 == 0)) && (local_a == 0)) && (local_6 == 0)) {
      iVar4 = 1;
    }
    else {
      SETRECTRGN(unaff_CS,local_6,iStack_4,local_a,iStack_8);
      iVar4 = EQUALRGN(0x1778,*(undefined2 *)((int)*param_1 + 10));
    }
    if (iVar4 != 0) {
      FUN_1010_0522(param_1);
    }
  }
  return iVar4;
}


