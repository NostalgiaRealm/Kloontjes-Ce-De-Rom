
/* ==== FUN_1150_01d8 @ 1150:01d8 ==== 
 * signature: ulong * __stdcall16far FUN_1150_01d8(ulong param_1, ulong * param_2, int param_3)
 * body: 1150:01d8-1150:028a;1150:028c-1150:02b4
 */

ulong * __stdcall16far FUN_1150_01d8(ulong param_1,ulong *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  undefined1 extraout_AH;
  int iVar4;
  undefined2 uVar5;
  bool bVar6;
  long lVar7;
  byte local_c;
  
  bVar6 = false;
  bVar1 = true;
  bVar2 = FUN_1070_03c4();
  lVar7 = FUN_1010_010a((int)param_2,param_3);
  lVar7 = param_1 - lVar7;
  if (lVar7 != 0) {
    local_c = 1;
    do {
      if ((lVar7 < 0) ||
         (cVar3 = FUN_1060_07fa(1,(uint)lVar7,(int)((ulong)lVar7 >> 0x10)), cVar3 != '\0')) {
        FUN_10c0_00f4(param_1,param_2,param_3);
        iVar4 = FUN_1088_020c();
        bVar6 = iVar4 == 0;
      }
      if ((bVar6) || (!bVar1)) break;
      FUN_1070_03e6(CONCAT11(extraout_AH,bVar2));
      bVar1 = false;
      FUN_1070_038e(0);
      uVar5 = FUN_1168_0000(1,param_1);
    } while ((char)uVar5 != '\0');
  }
  if (bVar6) {
    FUN_1060_076e(local_c,lVar7);
  }
  else if ((lVar7 != 0) && (iVar4 = FUN_1088_020c(), iVar4 == 0)) {
    DAT_1628_24e4 = 0xff94;
  }
  FUN_1070_03e6(CONCAT11(extraout_AH,bVar2));
  return (ulong *)CONCAT22(param_3,param_2);
}


