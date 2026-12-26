
/* ==== FUN_100155a0 @ 100155a0 ==== 
 * signature: undefined4 __stdcall FUN_100155a0(undefined4 * param_1, int param_2, undefined4 * param_3, uint * param_4, uint param_5)
 * body: 100155a0-100157a1
 */

undefined4
FUN_100155a0(undefined4 *param_1,int param_2,undefined4 *param_3,uint *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_328;
  undefined2 uStack_326;
  int local_324;
  int local_320 [100];
  uint local_190 [100];
  
  iVar2 = FUN_100157b0(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_190,
                       local_320,&local_324);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_100134b0(param_4,0x7fffffff,param_5,local_190,1,local_320,1,local_324,
                         (uint *)&uStack_328);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else if (CONCAT22(uStack_326,uStack_328) - param_5 == DAT_100326e0) {
      uVar1 = FUN_10016240(0x8005,0xffff,(int)param_4,0x10,0x10);
      iVar2 = FUN_10015190((int)param_1,param_3,*(undefined4 *)(param_2 + 0xc),local_190,local_320,
                           &local_324);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        iVar2 = FUN_100134b0(param_4,0x7fffffff,DAT_1003b8f0 + DAT_100326e0 + param_5,local_190,1,
                             local_320,1,local_324,(uint *)&uStack_328);
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else if (((CONCAT22(uStack_326,uStack_328) - param_5) - DAT_1003b8f4) - DAT_1003b8f0 ==
                 DAT_100326e0) {
          local_190[0] = FUN_10016240(0x8005,uVar1,(int)param_4,DAT_1003b8f0 + DAT_100326e0,
                                      DAT_1003b8f4);
          if (param_1[2] != 0) {
            local_320[0] = DAT_1003b8f0;
            local_190[0] = local_190[0] & 0xffff;
            iVar2 = FUN_100134b0(param_4,0x7fffffff,DAT_100326e0 + param_5,local_190,1,local_320,1,1
                                 ,(uint *)&uStack_328);
            if (iVar2 == 0) {
              return 0;
            }
            if ((CONCAT22(uStack_326,uStack_328) - param_5) - DAT_1003b8f0 != DAT_100326e0) {
              FUN_10004db0(1,0x6002);
              return 0;
            }
          }
          uVar3 = 1;
        }
        else {
          FUN_10004db0(1,0x6001);
          uVar3 = 0;
        }
      }
    }
    else {
      FUN_10004db0(1,0x6000);
      uVar3 = 0;
    }
  }
  return uVar3;
}


