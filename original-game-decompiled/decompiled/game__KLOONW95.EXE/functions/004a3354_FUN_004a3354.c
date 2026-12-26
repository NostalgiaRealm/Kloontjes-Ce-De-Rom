
/* ==== FUN_004a3354 @ 004a3354 ==== 
 * signature: undefined __stdcall FUN_004a3354(int param_1, int param_2)
 * body: 004a3354-004a36ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a3354(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  undefined1 local_38 [38];
  int local_12;
  ushort local_c;
  short local_a;
  short local_8;
  
  uVar5 = DAT_0053179a;
  cVar7 = '\x01' - (param_2 == 0);
  if (param_1 == 0x5f) {
    if (param_2 == 0) {
      FUN_0040e43c();
      cVar1 = DAT_0052e581;
      cVar2 = DAT_0052e624;
      cVar3 = DAT_005317de;
      cVar4 = DAT_00535284;
    }
    else {
      FUN_0040e434();
      cVar1 = DAT_0052e581;
      cVar2 = DAT_0052e624;
      cVar3 = DAT_005317de;
      cVar4 = DAT_00535284;
    }
  }
  else if (param_1 == 0x1b) {
    *(short *)(DAT_0052d490 + 0x7f2) = (short)param_2;
    cVar1 = DAT_0052e581;
    cVar2 = DAT_0052e624;
    cVar3 = DAT_005317de;
    cVar4 = DAT_00535284;
  }
  else if (param_1 == 0x62) {
    local_c = (short)((param_2 & 0xff00ffU) >> 0x10) * 0x101;
    local_a = ((ushort)((uint)param_2 >> 8) & 0xff) * 0x101;
    local_8 = (short)(param_2 & 0xff00ffU) * 0x101;
    uVar5 = FUN_00429985();
    FUN_0042998d(DAT_00531796);
    iVar6 = FUN_0042a5c6(&local_c);
    FUN_0042998d(uVar5);
    *(short *)(DAT_0052d490 + 0x7f2) = (short)iVar6;
    cVar1 = DAT_0052e581;
    cVar2 = DAT_0052e624;
    cVar3 = DAT_005317de;
    cVar4 = DAT_00535284;
  }
  else {
    cVar1 = DAT_0052e581;
    cVar2 = DAT_0052e624;
    cVar3 = DAT_005317de;
    cVar4 = DAT_00535284;
    if (param_1 == 4) {
      DAT_0053179a = (undefined1 *)uVar5;
      if (DAT_005317f8 != '\0') {
        DAT_0053179a = local_38;
        local_12 = param_2;
        iVar6 = FUN_00416183(0xffff,0xd508);
        FUN_004b8566(iVar6);
        cVar1 = DAT_0052e581;
        cVar2 = DAT_0052e624;
        DAT_0053179a = (undefined1 *)uVar5;
        cVar3 = DAT_005317de;
        cVar4 = DAT_00535284;
      }
    }
    else if (param_1 == 6) {
      iVar6 = FUN_004b8556();
      FUN_004b8566(iVar6);
      cVar1 = DAT_0052e581;
      cVar2 = DAT_0052e624;
      cVar3 = DAT_005317de;
      cVar4 = DAT_00535284;
    }
    else if (param_1 == 0xb) {
      FUN_004b8566(_DAT_005317a2);
      cVar1 = DAT_0052e581;
      cVar2 = DAT_0052e624;
      cVar3 = DAT_005317de;
      cVar4 = DAT_00535284;
    }
    else if (param_1 == 5) {
      if (cVar7 == '\0') {
        FUN_00435607();
        cVar1 = DAT_0052e581;
        cVar2 = DAT_0052e624;
        cVar3 = DAT_005317de;
        cVar4 = DAT_00535284;
      }
      else {
        thunk_FUN_004355e0();
        cVar1 = DAT_0052e581;
        cVar2 = DAT_0052e624;
        cVar3 = DAT_005317de;
        cVar4 = DAT_00535284;
      }
    }
    else if (param_1 == 7) {
      *(char *)(DAT_0052e60a + 0x5f32) = cVar7;
      cVar1 = DAT_0052e581;
      cVar2 = DAT_0052e624;
      cVar3 = DAT_005317de;
      cVar4 = DAT_00535284;
    }
    else {
      DAT_0053179a = (undefined1 *)uVar5;
      if (param_1 != 0x1c) {
        if (param_1 == 0xc) {
          FUN_004ea80a(cVar7);
          cVar1 = DAT_0052e581;
          cVar2 = DAT_0052e624;
          cVar3 = DAT_005317de;
          cVar4 = DAT_00535284;
        }
        else {
          cVar4 = cVar7;
          if ((param_1 != 0xe) && (cVar2 = cVar7, cVar4 = DAT_00535284, param_1 != 0x28)) {
            if (param_1 == 0x2a) {
              DAT_005351bc = param_2;
              cVar2 = DAT_0052e624;
            }
            else if (param_1 == 0x2b) {
              DAT_0053528c = param_2;
              cVar2 = DAT_0052e624;
            }
            else if (param_1 == 0x2c) {
              DAT_00535288 = param_2;
              cVar2 = DAT_0052e624;
            }
            else if (param_1 == 0x34) {
              if (param_2 == 1) {
                DAT_0052e5e5 = 1;
              }
              cVar2 = DAT_0052e624;
              if (param_2 == 2) {
                DAT_0052e5e4 = 1;
              }
            }
            else if (param_1 == 0x35) {
              if (param_2 == 1) {
                DAT_0052e5e5 = 0;
              }
              cVar2 = DAT_0052e624;
              if (param_2 == 2) {
                DAT_0052e5e4 = 0;
              }
            }
            else if (param_1 == 0x3a) {
              FUN_004285ed();
              FUN_00465976(0x5317f8,param_2);
              cVar1 = DAT_0052e581;
              cVar2 = DAT_0052e624;
              cVar3 = DAT_005317de;
              cVar4 = DAT_00535284;
            }
            else if (param_1 == 0x3b) {
              DAT_005317d8 = param_2;
              DAT_005317d4 = param_2;
              cVar2 = DAT_0052e624;
            }
            else {
              cVar1 = cVar7;
              cVar2 = DAT_0052e624;
              if (param_1 != 0x43) {
                if (param_1 == 0x45) {
                  cVar1 = DAT_0052e581;
                  if (DAT_00534a78 != (uint *)0x0) {
                    FUN_0045e3fb(DAT_00534a78);
                    cVar1 = DAT_0052e581;
                    cVar2 = DAT_0052e624;
                    cVar3 = DAT_005317de;
                    cVar4 = DAT_00535284;
                  }
                }
                else if (param_1 == 0x46) {
                  DAT_00535f9c = param_2 == 0;
                  cVar1 = DAT_0052e581;
                  if ((bool)DAT_00535f9c) {
                    FUN_004f9ba5();
                    cVar1 = DAT_0052e581;
                    cVar2 = DAT_0052e624;
                    cVar3 = DAT_005317de;
                    cVar4 = DAT_00535284;
                  }
                }
                else if (param_1 == 0x47) {
                  if (param_2 == 0) {
                    *(byte *)(DAT_0052e60a + 0x546a) = *(byte *)(DAT_0052e60a + 0x546a) | 0x20;
                    cVar1 = DAT_0052e581;
                    cVar2 = DAT_0052e624;
                    cVar3 = DAT_005317de;
                    cVar4 = DAT_00535284;
                  }
                  else {
                    *(byte *)(DAT_0052e60a + 0x546a) = *(byte *)(DAT_0052e60a + 0x546a) & 0xdf;
                    cVar1 = DAT_0052e581;
                    cVar2 = DAT_0052e624;
                    cVar3 = DAT_005317de;
                    cVar4 = DAT_00535284;
                  }
                }
                else if (param_1 == 0x4a) {
                  FUN_004f40ac('\x01' - (param_2 == 0));
                  cVar1 = DAT_0052e581;
                  cVar2 = DAT_0052e624;
                  cVar3 = DAT_005317de;
                  cVar4 = DAT_00535284;
                }
                else if (param_1 == 0x4e) {
                  FUN_004a46bc(param_2);
                  cVar1 = DAT_0052e581;
                  cVar2 = DAT_0052e624;
                  cVar3 = DAT_005317de;
                  cVar4 = DAT_00535284;
                }
                else if (param_1 == 0x4f) {
                  FUN_004a46c8(param_2);
                  cVar1 = DAT_0052e581;
                  cVar2 = DAT_0052e624;
                  cVar3 = DAT_005317de;
                  cVar4 = DAT_00535284;
                }
                else if (param_1 == 0x50) {
                  FUN_004f40a0('\x01' - (param_2 == 0));
                  cVar1 = DAT_0052e581;
                  cVar2 = DAT_0052e624;
                  cVar3 = DAT_005317de;
                  cVar4 = DAT_00535284;
                }
                else {
                  cVar1 = DAT_0052e581;
                  cVar3 = cVar7;
                  if (param_1 != 0x51) {
                    if (param_1 == 0x52) {
                      FUN_004f406a('\x01' - (param_2 == 0));
                      cVar1 = DAT_0052e581;
                      cVar2 = DAT_0052e624;
                      cVar3 = DAT_005317de;
                      cVar4 = DAT_00535284;
                    }
                    else if (param_1 == 0x53) {
                      FUN_004f4082(param_2 == 0);
                      cVar1 = DAT_0052e581;
                      cVar2 = DAT_0052e624;
                      cVar3 = DAT_005317de;
                      cVar4 = DAT_00535284;
                    }
                    else if (param_1 == 0x54) {
                      FUN_004f408e('\x01' - (param_2 == 0));
                      cVar1 = DAT_0052e581;
                      cVar2 = DAT_0052e624;
                      cVar3 = DAT_005317de;
                      cVar4 = DAT_00535284;
                      if (param_2 != 0) {
                        FUN_004a4a9b();
                        cVar1 = DAT_0052e581;
                        cVar2 = DAT_0052e624;
                        cVar3 = DAT_005317de;
                        cVar4 = DAT_00535284;
                      }
                    }
                    else if (param_1 == 0x56) {
                      FUN_004a4a8a('\x01' - (param_2 == 0));
                      cVar1 = DAT_0052e581;
                      cVar2 = DAT_0052e624;
                      cVar3 = DAT_005317de;
                      cVar4 = DAT_00535284;
                    }
                    else {
                      cVar3 = DAT_005317de;
                      if (param_1 == 0x3c) {
                        DAT_00532359 = cVar7;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  DAT_00535284 = cVar4;
  DAT_005317de = cVar3;
  DAT_0052e624 = cVar2;
  DAT_0052e581 = cVar1;
  return;
}


