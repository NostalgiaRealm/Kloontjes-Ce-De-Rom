
/* ==== FUN_15e8_0246 @ 15e8:0246 ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_0246(int param_1)
 * body: 15e8:0246-15e8:02fc;15e8:02fe-15e8:0340;15e8:0342-15e8:034b
 */

undefined2 __stdcall16far FUN_15e8_0246(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_c;
  
  iVar3 = param_1 * 2;
  if ((*(int *)(iVar3 + -0xf3c) == -1) || (iVar7 = param_1 * 4, *(long *)(iVar7 + -0xdbc) == 0)) {
    uVar5 = 0xffcd;
  }
  else {
    uVar4 = FUN_15e8_021e();
    if ((uVar4 == 0xffff) || ((uVar4 & 1) != 0)) {
      FUN_15e8_034c(param_1,0);
      uVar1 = *(undefined2 *)(iVar3 + -0xcbc);
      uVar2 = *(undefined4 *)(iVar7 + -0xdbc);
      uVar5 = *(undefined2 *)0x1d42;
      *(byte *)(iVar3 + -0xcbc) = *(byte *)(iVar3 + -0xcbc) | 2;
      iVar6 = OPENFILE(unaff_CS,*(uint *)(iVar3 + -0xcbc) | 0x8040,uVar2);
      if (iVar6 == -1) {
        *(undefined2 *)(iVar3 + -0xcbc) = uVar1;
        FUN_15e8_034c(param_1,1);
        return 0xffc3;
      }
      *(int *)(iVar3 + -0xf3c) = iVar6;
      plVar8 = (long *)(iVar7 + -0xebc);
      uVar5 = *(undefined2 *)&DAT_1628_1d40;
      local_c = (long *)CONCAT22(uVar5,plVar8);
      if (*plVar8 != -1) {
        _LLSEEK(0x1778,0,*plVar8);
        *local_c = -1;
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}


