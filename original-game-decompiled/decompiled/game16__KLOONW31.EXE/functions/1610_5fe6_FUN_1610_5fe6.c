
/* ==== FUN_1610_5fe6 @ 1610:5fe6 ==== 
 * signature: undefined __stdcall16far FUN_1610_5fe6(undefined4 param_1, char * param_2, undefined2 param_3)
 * body: 1610:5fe6-1610:6099
 */

void __stdcall16far FUN_1610_5fe6(undefined4 param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  int in_DX;
  undefined2 unaff_SS;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint local_a [2];
  int local_6;
  
  DAT_1628_286e = 0xc;
  uVar1 = FUN_1010_03a0();
  DAT_1628_286a._0_2_ = uVar1 + (uint)DAT_1628_286e;
  DAT_1628_286a._2_2_ = in_DX + DAT_1628_286e._2_2_ + (uint)CARRY2(uVar1,(uint)DAT_1628_286e);
  uVar2 = FUN_1610_5618((uint *)CONCAT22(unaff_SS,local_a),(char *)CONCAT22(param_3,param_2));
  iVar4 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if ((char)uVar2 == '\0') {
    FUN_1010_0bd8(iVar4,uVar3,iVar4,uVar3,local_a,unaff_SS);
  }
  if (iVar4 < *(int *)(param_2 + 6) + 0xf) {
    iVar4 = 0x14;
LAB_1610_608c:
    FUN_1610_5eca(param_1,iVar4,(char *)CONCAT22(param_3,param_2));
    return;
  }
  if (iVar4 < (int)local_a[0]) {
    iVar5 = 0x16;
  }
  else {
    if (iVar4 < local_6) {
      FUN_1610_5d7a(param_1,0x81,(char *)CONCAT22(param_3,param_2));
      return;
    }
    if (*(int *)(param_2 + 10) + -0x10 <= iVar4) {
      iVar4 = 0x15;
      goto LAB_1610_608c;
    }
    iVar5 = 0x17;
  }
  FUN_1610_5e72(iVar4,uVar3,iVar5,param_2,param_3);
  return;
}


