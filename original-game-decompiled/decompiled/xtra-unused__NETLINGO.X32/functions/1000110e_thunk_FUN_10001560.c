
/* ==== thunk_FUN_10001560 @ 1000110e ==== 
 * signature: int __stdcall thunk_FUN_10001560(int param_1, int param_2)
 * body: 1000110e-10001112
 * thunk to: FUN_10001560
 */

int thunk_FUN_10001560(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iStack_4;
  
  iStack_4 = 0;
  iVar2 = 7;
LAB_1000157b:
  do {
    if (iVar2 == 6) goto LAB_10001589;
    while( true ) {
      if (iVar2 != 7) {
        return iVar2;
      }
LAB_10001589:
      if (param_2 <= iStack_4) {
        return iVar2;
      }
      uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
      if (uVar1 == 0) goto LAB_1000157b;
      if (uVar1 == 0x1b) {
        uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
        if (uVar1 == 0x24) {
          uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
          if (uVar1 == 0x42) {
            iVar2 = 1;
          }
          else if (uVar1 == 0x40) {
            iVar2 = 2;
          }
        }
        else if (uVar1 == 0x4b) {
          iVar2 = 3;
        }
        goto LAB_1000157b;
      }
      if (((0x80 < (int)uVar1) && ((int)uVar1 < 0x8e)) ||
         ((0x8e < (int)uVar1 && ((int)uVar1 < 0xa0)))) {
        iVar2 = 5;
        goto LAB_1000157b;
      }
      if (uVar1 == 0x8e) break;
      if (((int)uVar1 < 0xa1) || (0xdf < (int)uVar1)) {
        if (((int)uVar1 < 0xf0) || (0xfe < (int)uVar1)) {
          if ((0xdf < (int)uVar1) && ((int)uVar1 < 0xf0)) {
            uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
            if ((((int)uVar1 < 0x40) || (0x7e < (int)uVar1)) &&
               (((int)uVar1 < 0x80 || (0xa0 < (int)uVar1)))) {
              if (((int)uVar1 < 0xfd) || (0xfe < (int)uVar1)) {
                if ((0xa0 < (int)uVar1) && ((int)uVar1 < 0xfd)) {
                  iVar2 = 6;
                }
              }
              else {
                iVar2 = 4;
              }
            }
            else {
              iVar2 = 5;
            }
          }
        }
        else {
          iVar2 = 4;
        }
        goto LAB_1000157b;
      }
      uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
      if ((0xef < (int)uVar1) && ((int)uVar1 < 0xff)) {
        iVar2 = 4;
        goto LAB_1000157b;
      }
      if ((0xa0 < (int)uVar1) && ((int)uVar1 < 0xe0)) {
        iVar2 = 6;
        goto LAB_1000157b;
      }
      if (((int)uVar1 < 0xe0) || (0xef < (int)uVar1)) {
        if ((int)uVar1 < 0xa0) {
          iVar2 = 5;
        }
        goto LAB_1000157b;
      }
      iVar2 = 6;
      while( true ) {
        if (((int)uVar1 < 0x40) || (uVar1 == 0xffffffff)) goto LAB_1000157b;
        if (iVar2 != 6) break;
        if (0x80 < (int)uVar1) {
          if (((int)uVar1 < 0x8e) || ((0x8e < (int)uVar1 && ((int)uVar1 < 0xa0)))) {
            iVar2 = 5;
          }
          else if ((0xfc < (int)uVar1) && ((int)uVar1 < 0xff)) {
            iVar2 = 4;
          }
        }
        uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
      }
    }
    uVar1 = FUN_100018a0(param_1,&iStack_4,param_2);
    if ((((int)uVar1 < 0x40) || (0x7e < (int)uVar1)) &&
       ((((int)uVar1 < 0x80 || (0xa0 < (int)uVar1)) && (((int)uVar1 < 0xe0 || (0xfc < (int)uVar1))))
       )) {
      if ((0xa0 < (int)uVar1) && ((int)uVar1 < 0xe0)) {
        iVar2 = 6;
      }
    }
    else {
      iVar2 = 5;
    }
  } while( true );
}


