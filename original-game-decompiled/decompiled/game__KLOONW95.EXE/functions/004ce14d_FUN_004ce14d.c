
/* ==== FUN_004ce14d @ 004ce14d ==== 
 * signature: undefined * __stdcall FUN_004ce14d(short param_1, int param_2, int param_3)
 * body: 004ce14d-004ce301
 */

undefined * FUN_004ce14d(short param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  if ((DAT_0052acd0 == (int *)0x0) ||
     (pcVar1 = (code *)(**(code **)(*DAT_0052acd0 + 0x30))(DAT_0052acd0,param_1,param_2,param_3),
     pcVar1 == (code *)0x0)) {
    if (param_1 == 1) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a06c4;
        if (param_2 == 0) {
          pcVar1 = FUN_004a0651;
        }
      }
      else {
        pcVar1 = FUN_004a1329;
        if (param_2 == 0) {
          pcVar1 = FUN_004a1296;
        }
      }
    }
    else if (param_1 == 2) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a08d1;
        if (param_2 == 0) {
          pcVar1 = FUN_004a085a;
        }
      }
      else {
        pcVar1 = FUN_004a13e6;
        if (param_2 == 0) {
          pcVar1 = FUN_004a134f;
        }
      }
    }
    else if (param_1 == 4) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a0ae8;
        if (param_2 == 0) {
          pcVar1 = FUN_004a0a70;
        }
      }
      else {
        pcVar1 = FUN_004a14a4;
        if (param_2 == 0) {
          pcVar1 = FUN_004a140c;
        }
      }
    }
    else if (param_1 == 8) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a0cd2;
        if (param_2 == 0) {
          pcVar1 = FUN_004a0c89;
        }
      }
      else {
        pcVar1 = FUN_004a1536;
        if (param_2 == 0) {
          pcVar1 = FUN_004a14ca;
        }
      }
    }
    else if (param_1 == 0x10) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a0e63;
        if (param_2 == 0) {
          pcVar1 = FUN_004a0e0b;
        }
      }
      else {
        pcVar1 = FUN_004a15c8;
        if (param_2 == 0) {
          pcVar1 = FUN_004a155c;
        }
      }
    }
    else if (param_1 == 0x18) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a1033;
        if (param_2 == 0) {
          pcVar1 = FUN_004a0ff5;
        }
      }
      else {
        pcVar1 = FUN_004a1640;
        if (param_2 == 0) {
          pcVar1 = FUN_004a15ee;
        }
      }
    }
    else if (param_1 == 0x20) {
      if (param_3 == 0) {
        pcVar1 = FUN_004a117d;
        if (param_2 == 0) {
          pcVar1 = FUN_004a1143;
        }
      }
      else {
        pcVar1 = FUN_004a16b4;
        if (param_2 == 0) {
          pcVar1 = FUN_004a1666;
        }
      }
    }
    else {
      FUN_004e1893();
      pcVar1 = (code *)0x0;
    }
  }
  return pcVar1;
}


