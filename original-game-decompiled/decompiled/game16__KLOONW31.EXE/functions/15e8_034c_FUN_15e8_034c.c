
/* ==== FUN_15e8_034c @ 15e8:034c ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_034c(int param_1, int param_2)
 * body: 15e8:034c-15e8:047d
 */

undefined2 __stdcall16far FUN_15e8_034c(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  undefined2 local_4;
  
  local_4 = 0;
  iVar2 = param_1 * 2;
  if ((*(int *)(iVar2 + -0xf3c) != -1) && (iVar4 = param_1 * 4, *(long *)(iVar4 + -0xdbc) != 0)) {
    if (param_2 == 0) {
      iVar3 = *(int *)(iVar2 + -0xf3c);
      if (0 < iVar3) {
        iVar6 = iVar3;
        uVar5 = _LLSEEK(unaff_CS,1,0,0);
        uVar1 = *(undefined2 *)&DAT_1628_1d40;
        *(undefined2 *)(iVar4 + -0xebc) = (int)uVar5;
        *(undefined2 *)(iVar4 + -0xeba) = (int)((ulong)uVar5 >> 0x10);
        _LCLOSE(0x1778,iVar3,iVar6);
        *(undefined2 *)(iVar2 + -0xf3c) = 0;
        local_4 = 1;
      }
    }
    else if (*(int *)(iVar2 + -0xf3c) == 0) {
      iVar3 = OPENFILE(unaff_CS,*(uint *)(iVar2 + -0xcbc) | 0x8040,
                       (int)*(undefined4 *)(iVar4 + -0xdbc),
                       (int)((ulong)*(undefined4 *)(iVar4 + -0xdbc) >> 0x10),0);
      if (iVar3 == -1) {
        *(undefined2 *)(iVar2 + -0xf3c) = 0;
        FUN_12a0_0a54(param_1);
      }
      else {
        *(int *)(iVar2 + -0xf3c) = iVar3;
        if ((*(int *)(iVar4 + -0xebc) != -1) || (*(int *)(iVar4 + -0xeba) != -1)) {
          _LLSEEK(0x1778,0,*(int *)(iVar4 + -0xebc),*(int *)(iVar4 + -0xeba));
        }
        local_4 = 1;
      }
      *(undefined4 *)(iVar4 + -0xebc) = 0xffffffff;
    }
  }
  return local_4;
}


