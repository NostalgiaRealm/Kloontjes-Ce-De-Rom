
/* ==== thunk_FUN_100213d0 @ 10001091 ==== 
 * signature: undefined4 __stdcall thunk_FUN_100213d0(undefined4 * param_1, int param_2, undefined4 * param_3, uint * param_4, uint param_5)
 * body: 10001091-10001095
 * thunk to: FUN_100213d0
 */

undefined4
thunk_FUN_100213d0(undefined4 *param_1,int param_2,undefined4 *param_3,uint *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_328;
  undefined2 uStack_326;
  int iStack_324;
  uint auStack_320 [100];
  int aiStack_190 [100];
  
  iVar2 = FUN_10020cc0(param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),auStack_320
                       ,aiStack_190,&iStack_324);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = thunk_FUN_10021b40(param_4,0x7fffffff,param_5,auStack_320,1,aiStack_190,1,iStack_324,
                               (uint *)&uStack_328);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else if (CONCAT22(uStack_326,uStack_328) - param_5 == DAT_1008c580) {
      uVar1 = thunk_FUN_10020340(0x8005,0xffff,(int)param_4,0x10,0x10);
      iVar2 = thunk_FUN_10020ec0((int)param_1,param_3,*(undefined4 *)(param_2 + 0xc),auStack_320,
                                 aiStack_190,&iStack_324);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else {
        iVar2 = thunk_FUN_10021b40(param_4,0x7fffffff,DAT_100354ac + DAT_1008c580 + param_5,
                                   auStack_320,1,aiStack_190,1,iStack_324,(uint *)&uStack_328);
        if (iVar2 == 0) {
          uVar3 = 0;
        }
        else if (((CONCAT22(uStack_326,uStack_328) - param_5) - DAT_100354b0) - DAT_100354ac ==
                 DAT_1008c580) {
          auStack_320[0] =
               thunk_FUN_10020340(0x8005,uVar1,(int)param_4,DAT_100354ac + DAT_1008c580,DAT_100354b0
                                 );
          if (param_1[2] != 0) {
            aiStack_190[0] = DAT_100354ac;
            auStack_320[0] = auStack_320[0] & 0xffff;
            iVar2 = thunk_FUN_10021b40(param_4,0x7fffffff,DAT_1008c580 + param_5,auStack_320,1,
                                       aiStack_190,1,1,(uint *)&uStack_328);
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


