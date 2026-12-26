
/* ==== FUN_100047e0 @ 100047e0 ==== 
 * signature: undefined4 __cdecl FUN_100047e0(char * param_1, int * param_2)
 * body: 100047e0-10004acf
 */

undefined4 __cdecl FUN_100047e0(char *param_1,int *param_2)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  undefined4 uVar11;
  char *pcVar12;
  longlong lVar13;
  short local_14;
  double local_10;
  char *local_8;
  int iVar10;
  
  iVar10 = 0;
  sVar9 = 0;
  iVar8 = -1;
  bVar3 = false;
  bVar2 = false;
  pcVar12 = param_1;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  sVar7 = ~(ushort)iVar8 - 1;
  if (sVar7 == 0) {
    return 0;
  }
  uVar11 = 0;
  iVar8 = 0;
  local_14 = sVar7;
  if (0 < sVar7) {
    do {
      switch(uVar11) {
      case 0:
        cVar1 = param_1[iVar8];
        if (cVar1 == '-') {
          uVar11 = 1;
          bVar3 = true;
        }
        else if (cVar1 == '+') {
          bVar3 = false;
          uVar11 = 1;
        }
        else {
          iVar4 = _isdigit((int)cVar1);
          if (iVar4 == 0) {
            if (param_1[iVar8] == '.') {
              iVar10 = iVar8 + 1;
              local_8 = param_1 + iVar8;
              uVar11 = 4;
            }
            else {
              iVar4 = _isspace((int)param_1[iVar8]);
              if (iVar4 == 0) {
                return 0;
              }
            }
          }
          else {
            local_8 = param_1 + iVar8;
            uVar11 = 2;
            bVar2 = true;
          }
        }
        break;
      case 1:
        iVar4 = _isdigit((int)param_1[iVar8]);
        if (iVar4 == 0) {
          if (param_1[iVar8] == '.') {
            iVar10 = iVar8 + 1;
            local_8 = param_1 + iVar8;
            uVar11 = 4;
          }
          else {
            iVar4 = _isspace((int)param_1[iVar8]);
            if (iVar4 == 0) {
              return 0;
            }
          }
        }
        else {
          local_8 = param_1 + iVar8;
          uVar11 = 2;
          bVar2 = true;
        }
        break;
      case 2:
        iVar4 = _isdigit((int)param_1[iVar8]);
        if (iVar4 == 0) {
          if (param_1[iVar8] != '.') {
            iVar4 = _isspace((int)param_1[iVar8]);
            if (iVar4 == 0) {
              return 0;
            }
            goto LAB_100049c0;
          }
          iVar10 = iVar8 + 1;
          uVar11 = 4;
        }
        else {
          bVar2 = true;
        }
        break;
      case 3:
        iVar4 = _isspace((int)param_1[iVar8]);
        if (iVar4 == 0) {
          return 0;
        }
        break;
      case 4:
        iVar4 = _isdigit((int)param_1[iVar8]);
        if (iVar4 == 0) {
          iVar4 = _isspace((int)param_1[iVar8]);
          if (iVar4 == 0) {
            return 0;
          }
LAB_100049c0:
          local_14 = (short)iVar8;
          uVar11 = 3;
        }
        else {
          bVar2 = true;
        }
      }
      sVar9 = (short)iVar10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < sVar7);
  }
  if (!bVar2) {
    return 0;
  }
  local_10 = _atof(param_1);
  if (bVar3) {
    local_10 = -local_10;
  }
  if (local_10 < 65535.0) {
    lVar5 = _atol(local_8);
    if ((sVar9 == 0) || (sVar7 <= sVar9)) {
      iVar10 = 0;
    }
    else {
      lVar6 = _atol(param_1 + sVar9);
      iVar10 = 0;
      if (lVar6 != 0) {
        iVar10 = (int)local_14 - (int)sVar9;
        if (0 < iVar10) {
          do {
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        lVar13 = __ftol();
        iVar10 = (int)lVar13;
      }
    }
    *param_2 = (lVar5 * 0x10000 + iVar10) * ((-(uint)!bVar3 & 2) - 1);
    return 1;
  }
  return 0;
}


