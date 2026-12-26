
/* ==== FUN_1328_13aa @ 1328:13aa ==== 
 * signature: undefined __stdcall16far FUN_1328_13aa(long param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 1328:13aa-1328:143e;1328:1440-1328:1525
 */

void __stdcall16far
FUN_1328_13aa(long param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  ulong uVar9;
  
  if (*(int *)((int)param_6 + 0x38) != 0) {
    if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
      FUN_1360_046a((undefined2 *)CONCAT22(unaff_SS,&param_2));
    }
    iVar6 = DAT_1628_0f82;
    iVar2 = param_5._2_2_ - param_4._2_2_;
    iVar3 = (int)param_5 - (int)param_4;
    iVar4 = param_3._2_2_ - param_2._2_2_;
    iVar5 = (int)param_3 - (int)param_2;
    if ((((param_1 == 0x8800c6) && (iVar2 == iVar4)) && (iVar3 == iVar5)) &&
       (*(char *)((int)DAT_1628_0f7e + 0x108) != '\x01')) {
      FUN_1328_10cc(param_4,(int)param_5,param_5._2_2_,param_6,param_2);
      return;
    }
    uVar9 = FUN_10f0_098e(&DAT_1628_0c42);
    SETTEXTCOLOR(0x10f0,uVar9);
    uVar9 = FUN_10f0_098e(&DAT_1628_0c48);
    SETBKCOLOR(0x10f0,uVar9);
    *(undefined4 *)((int)DAT_1628_0f7e + 0xf6) = 0xffff;
    *(undefined4 *)((int)DAT_1628_0f7e + 0xfe) = 0xffff;
    uVar8 = (undefined2)((ulong)param_6 >> 0x10);
    iVar7 = (int)param_6;
    iVar1 = *(int *)(iVar7 + 0x36);
    if (iVar6 == DAT_1628_0d42) {
      FUN_1328_0f30(param_1,param_2,(int)param_3,(int)((ulong)param_3 >> 0x10),(int)param_4,
                    (int)((ulong)param_4 >> 0x10),(int)param_5,(int)((ulong)param_5 >> 0x10),iVar1,
                    *(uint *)(iVar7 + 0x38));
      return;
    }
    iVar6 = FUN_1060_0864(*(int *)(iVar7 + 0x38),iVar1);
    if (iVar6 != 0) {
      if ((iVar2 == iVar4) && (iVar3 == iVar5)) {
        BITBLT();
      }
      else {
        STRETCHBLT(0x1060,param_1,iVar3,iVar2,(int)param_4,(int)((ulong)param_4 >> 0x10),iVar1,iVar5
                   ,iVar4,(int)param_2,(int)((ulong)param_2 >> 0x10));
      }
    }
    FUN_1060_0864(iVar6,iVar1);
  }
  return;
}


