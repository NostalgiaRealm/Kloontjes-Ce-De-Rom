
/* ==== FUN_1200_034c @ 1200:034c ==== 
 * signature: int __stdcall16far FUN_1200_034c(int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6, int param_7)
 * body: 1200:034c-1200:03be;1200:03c0-1200:04fb
 */

int __stdcall16far
FUN_1200_034c(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,int param_7)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  int iVar4;
  undefined2 unaff_SS;
  longdouble lVar5;
  undefined4 uVar6;
  double local_3a;
  double local_32;
  double local_2a;
  double local_22;
  double local_1a;
  double local_12;
  int local_a;
  uint local_8;
  uint local_6;
  undefined2 local_4;
  
  uVar6 = CONCAT22(unaff_DI,unaff_SI);
  local_a = 0;
  if (param_2 != 0) {
    if (param_2 < 0) {
      param_3 = param_3 + param_2;
      param_2 = -param_2;
    }
    uVar2 = ((int)(param_2 + (param_2 >> 0xf & 3U)) >> 2) + 3;
    DAT_1628_0e18 =
         FUN_1078_031e(CONCAT22((((int)uVar2 >> 0xf) * 2 + (uint)CARRY2(uVar2,uVar2)) * 2 +
                                (uint)CARRY2(uVar2 * 2,uVar2 * 2),uVar2 * 4),2);
    if (DAT_1628_0e18 != 0) {
      DAT_1628_0e1a = GLOBALLOCK((undefined2 *)&DAT_1628_1078,DAT_1628_0e18,uVar6);
      if (DAT_1628_0e1a == 0) {
        FUN_10c0_056a(DAT_1628_0e18);
        DAT_1628_0e18 = 0;
      }
      else {
        lVar5 = (longdouble)DAT_1628_1e60;
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        local_22 = (double)((longdouble)(param_7 - param_5) * lVar5);
        local_2a = (double)((longdouble)(param_6 - param_4) * lVar5);
        local_1a = local_22 + (double)param_5;
        local_12 = local_2a + (double)param_4;
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        if ((int)param_3 < 0) {
          param_3 = param_3 + ((0x167 - param_3) / 0x168) * 0x168;
        }
        if (0x168 < (int)param_3) {
          param_3 = param_3 + ((param_3 - 1) / 0x168) * -0x168;
        }
        local_6 = param_3 + param_2;
        local_4 = 0;
        iVar4 = 0;
        local_8 = param_3;
        while( true ) {
          FUN_11e8_0358((double *)CONCAT22(unaff_SS,&local_3a),
                        (double *)CONCAT22(unaff_SS,&local_32),param_3);
          uVar3 = FUN_1008_0638();
          *(undefined2 *)((int)DAT_1628_0e1a + iVar4) = uVar3;
          uVar3 = FUN_1008_0638();
          *(undefined2 *)((int)DAT_1628_0e1a + iVar4 + 2) = uVar3;
          iVar4 = iVar4 + 4;
          local_a = local_a + 1;
          if (local_6 == param_3) break;
          param_3 = param_3 + 4;
          if ((int)local_6 < (int)param_3) {
            param_3 = local_6;
          }
        }
        if (param_1 != 0) {
          uVar3 = FUN_1008_0638();
          iVar4 = local_a * 4;
          *(undefined2 *)(iVar4 + (int)DAT_1628_0e1a) = uVar3;
          uVar3 = FUN_1008_0638();
          *(undefined2 *)((int)DAT_1628_0e1a + iVar4 + 2) = uVar3;
          local_a = local_a + 1;
        }
      }
    }
  }
  return local_a;
}


