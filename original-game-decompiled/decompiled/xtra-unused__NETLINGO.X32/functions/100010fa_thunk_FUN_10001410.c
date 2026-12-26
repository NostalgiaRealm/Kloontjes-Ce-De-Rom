
/* ==== thunk_FUN_10001410 @ 100010fa ==== 
 * signature: undefined4 __stdcall thunk_FUN_10001410(char * param_1)
 * body: 100010fa-100010fe
 * thunk to: FUN_10001410
 */

undefined4 thunk_FUN_10001410(char *param_1)

{
  ushort uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 in_ZF;
  
  iVar2 = 4;
  pcVar3 = param_1;
  pcVar4 = &DAT_10015a74;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while ((bool)in_ZF);
  uVar1 = (ushort)((uint)param_1 >> 0x10);
  if (!(bool)in_ZF) {
    iVar2 = 4;
    pcVar3 = param_1;
    pcVar4 = &DAT_10015a70;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      in_ZF = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while ((bool)in_ZF);
    if (!(bool)in_ZF) {
      iVar2 = 4;
      pcVar3 = param_1;
      pcVar4 = &DAT_10015a6c;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        in_ZF = *pcVar3 == *pcVar4;
        pcVar3 = pcVar3 + 1;
        pcVar4 = pcVar4 + 1;
      } while ((bool)in_ZF);
      if (!(bool)in_ZF) {
        iVar2 = 4;
        pcVar3 = param_1;
        pcVar4 = &DAT_10015a68;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          in_ZF = *pcVar3 == *pcVar4;
          pcVar3 = pcVar3 + 1;
          pcVar4 = pcVar4 + 1;
        } while ((bool)in_ZF);
        if (!(bool)in_ZF) {
          iVar2 = 4;
          pcVar3 = param_1;
          pcVar4 = &DAT_10015a64;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            in_ZF = *pcVar3 == *pcVar4;
            pcVar3 = pcVar3 + 1;
            pcVar4 = pcVar4 + 1;
          } while ((bool)in_ZF);
          if (!(bool)in_ZF) {
            iVar2 = 4;
            pcVar3 = param_1;
            pcVar4 = &DAT_10015a60;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              in_ZF = *pcVar3 == *pcVar4;
              pcVar3 = pcVar3 + 1;
              pcVar4 = pcVar4 + 1;
            } while ((bool)in_ZF);
            if (!(bool)in_ZF) {
              iVar2 = 6;
              pcVar3 = param_1;
              pcVar4 = &DAT_10015a58;
              do {
                if (iVar2 == 0) break;
                iVar2 = iVar2 + -1;
                in_ZF = *pcVar3 == *pcVar4;
                pcVar3 = pcVar3 + 1;
                pcVar4 = pcVar4 + 1;
              } while ((bool)in_ZF);
              if (!(bool)in_ZF) {
                iVar2 = 6;
                pcVar3 = param_1;
                pcVar4 = &DAT_10015a50;
                do {
                  if (iVar2 == 0) break;
                  iVar2 = iVar2 + -1;
                  in_ZF = *pcVar3 == *pcVar4;
                  pcVar3 = pcVar3 + 1;
                  pcVar4 = pcVar4 + 1;
                } while ((bool)in_ZF);
                if (!(bool)in_ZF) {
                  iVar2 = 6;
                  pcVar3 = param_1;
                  pcVar4 = &DAT_10015a48;
                  do {
                    if (iVar2 == 0) break;
                    iVar2 = iVar2 + -1;
                    in_ZF = *pcVar3 == *pcVar4;
                    pcVar3 = pcVar3 + 1;
                    pcVar4 = pcVar4 + 1;
                  } while ((bool)in_ZF);
                  if (!(bool)in_ZF) {
                    iVar2 = 5;
                    pcVar3 = param_1;
                    pcVar4 = &DAT_10015a40;
                    do {
                      if (iVar2 == 0) break;
                      iVar2 = iVar2 + -1;
                      in_ZF = *pcVar3 == *pcVar4;
                      pcVar3 = pcVar3 + 1;
                      pcVar4 = pcVar4 + 1;
                    } while ((bool)in_ZF);
                    if (!(bool)in_ZF) {
                      iVar2 = 5;
                      pcVar3 = param_1;
                      pcVar4 = &DAT_10015a38;
                      do {
                        if (iVar2 == 0) break;
                        iVar2 = iVar2 + -1;
                        in_ZF = *pcVar3 == *pcVar4;
                        pcVar3 = pcVar3 + 1;
                        pcVar4 = pcVar4 + 1;
                      } while ((bool)in_ZF);
                      if (!(bool)in_ZF) {
                        iVar2 = 5;
                        pcVar3 = &DAT_10015a30;
                        do {
                          if (iVar2 == 0) break;
                          iVar2 = iVar2 + -1;
                          in_ZF = *param_1 == *pcVar3;
                          param_1 = param_1 + 1;
                          pcVar3 = pcVar3 + 1;
                        } while ((bool)in_ZF);
                        if (!(bool)in_ZF) {
                          return CONCAT22(uVar1,7);
                        }
                      }
                    }
                    return (uint)uVar1 << 0x10;
                  }
                }
              }
              return CONCAT22(uVar1,7);
            }
          }
        }
        return CONCAT22(uVar1,4);
      }
    }
  }
  return CONCAT22(uVar1,3);
}


