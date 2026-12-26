
/* ==== FUN_100213d0 @ 100213d0 ==== 
 * signature: undefined4 __stdcall FUN_100213d0(undefined4 * param_1, int param_2, undefined4 * param_3, uint * param_4, uint param_5)
 * body: 100213d0-100215d1
 */

undefined4
FUN_100213d0(undefined4 *param_1,int param_2,undefined4 *param_3,uint *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_328;
  undefined2 uStack_326;
  int local_324;
  uint local_320 [100];
  int local_190 [100];
  
  iVar2 = FUN_10020cc0(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_320,
                       local_190,&local_324);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = thunk_FUN_10021b40(param_4,0x7fffffff,param_5,local_320,1,local_190,1,local_324,
                               (uint *)&uStack_328);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else if (CONCAT22(uStack_326,uStack_328) - param_5 == DAT_1008c580) {
      uVar1 = thunk_FUN_10020340(0x8005,0xffff,(int)param_4,0x10,0x10);
      iVar2 = thunk_FUN_10020ec0((int)param_1,param_3,*(undefined4 *)(param_2 + 0xc),local_320,
                                 local_190,&local_324);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        iVar2 = thunk_FUN_10021b40(param_4,0x7fffffff,DAT_100354ac + DAT_1008c580 + param_5,
                                   local_320,1,local_190,1,local_324,(uint *)&uStack_328);
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else if (((CONCAT22(uStack_326,uStack_328) - param_5) - DAT_100354b0) - DAT_100354ac ==
                 DAT_1008c580) {
          local_320[0] = thunk_FUN_10020340(0x8005,uVar1,(int)param_4,DAT_100354ac + DAT_1008c580,
                                            DAT_100354b0);
          if (param_1[2] != 0) {
            local_190[0] = DAT_100354ac;
            local_320[0] = local_320[0] & 0xffff;
            iVar2 = thunk_FUN_10021b40(param_4,0x7fffffff,DAT_1008c580 + param_5,local_320,1,
                                       local_190,1,1,(uint *)&uStack_328);
            if (iVar2 == 0) {
              return 0;
            }
            if ((CONCAT22(uStack_326,uStack_328) - param_5) - DAT_100354ac != DAT_1008c580) {
              thunk_FUN_1001e8c0(1,0x6002);
              return 0;
            }
          }
          uVar3 = 1;
        }
        else {
          thunk_FUN_1001e8c0(1,0x6001);
          uVar3 = 0;
        }
      }
    }
    else {
      thunk_FUN_1001e8c0(1,0x6000);
      uVar3 = 0;
    }
  }
  return uVar3;
}


