
/* ==== FUN_1608_1ca6 @ 1608:1ca6 ==== 
 * signature: int __stdcall16far FUN_1608_1ca6(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1608:1ca6-1608:1d12;1608:1d14-1608:1d79
 */

int __stdcall16far FUN_1608_1ca6(undefined2 param_1,undefined2 param_2,int param_3)

{
  byte *pbVar1;
  qword qVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  uint in_DX;
  uint uVar6;
  undefined1 *puVar7;
  undefined2 unaff_CS;
  int iVar8;
  undefined2 uVar9;
  
  iVar5 = param_3;
  iVar3 = FUN_1608_1c4c(param_3);
  if (param_3 != 0) {
    uVar9 = 5;
    iVar5 = 0;
    unaff_CS = 0x1778;
    iVar8 = param_3;
    uVar4 = GLOBALSIZE();
    qVar2 = (qword)CONCAT22(in_DX,uVar4) / (qword)CONCAT22(uVar9,iVar8);
    uVar6 = (uint)(qVar2 >> 0x10);
    in_DX = (int)(iVar3 + 1U) >> 0xf;
    if ((in_DX < uVar6) || ((in_DX <= uVar6 && (iVar3 + 1U <= (uint)qVar2)))) goto LAB_1608_1d26;
  }
  iVar8 = (iVar3 + 0x20) * 5;
  if (param_3 == 0) {
    param_3 = GLOBALALLOC(unaff_CS,iVar8,0);
  }
  else {
    param_3 = GLOBALREALLOC(unaff_CS,2,iVar8,0);
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_1608_1d26:
  iVar5 = GLOBALLOCK(0x1778,param_3,iVar5);
  if (iVar3 != 0) {
    pbVar1 = (byte *)(iVar5 + iVar3 * 5 + -5);
    *pbVar1 = *pbVar1 & 0x7f;
  }
  puVar7 = (undefined1 *)(iVar3 * 5 + iVar5);
  *(undefined2 *)(puVar7 + 3) = param_1;
  *(undefined2 *)(puVar7 + 1) = param_2;
  *puVar7 = 0x8b;
  GLOBALUNLOCK();
  return param_3;
}


