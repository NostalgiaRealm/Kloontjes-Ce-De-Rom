
/* ==== FUN_00431e41 @ 00431e41 ==== 
 * signature: undefined4 __stdcall FUN_00431e41(short param_1, undefined4 param_2)
 * body: 00431e41-00431ea0
 */

undefined4 FUN_00431e41(short param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short sVar4;
  
  sVar4 = 1;
  uVar2 = FUN_004161a3(0);
  if (0 < *(short *)(*(int *)*DAT_0052d490 + 8)) {
    do {
      uVar3 = FUN_00416183(sVar4,param_2._2_2_);
      sVar1 = FUN_00431e16(uVar3);
      if (param_1 == sVar1) {
        return uVar3;
      }
      sVar4 = sVar4 + 1;
    } while (sVar4 <= *(short *)(*(int *)*DAT_0052d490 + 8));
  }
  return uVar2;
}


