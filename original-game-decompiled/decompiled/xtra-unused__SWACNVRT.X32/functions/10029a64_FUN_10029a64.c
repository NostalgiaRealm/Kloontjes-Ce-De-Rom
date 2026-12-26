
/* ==== FUN_10029a64 @ 10029a64 ==== 
 * signature: int __cdecl FUN_10029a64(uint param_1, char * param_2, uint param_3)
 * body: 10029a64-10029bfc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl FUN_10029a64(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  BOOL BVar3;
  char *pcVar4;
  char *pcVar5;
  char local_414 [1028];
  uint local_10;
  DWORD local_c;
  DWORD local_8;
  
  if (param_1 < DAT_1008d2f8) {
    iVar2 = 0;
    local_c = 0;
    if (param_3 == 0) {
      iVar2 = 0;
    }
    else {
      if (((&DAT_1008d300)[param_1] & 0x20) != 0) {
        FUN_10029c63(param_1,0,2);
      }
      if (((&DAT_1008d300)[param_1] & 0x80) == 0) {
        BVar3 = WriteFile((HANDLE)(&DAT_1008d340)[param_1],param_2,param_3,&local_8,
                          (LPOVERLAPPED)0x0);
        if (BVar3 == 0) {
LAB_10029b7d:
          local_10 = GetLastError();
        }
        else {
          local_10 = 0;
          local_c = local_8;
        }
      }
      else {
        local_10 = 0;
        pcVar5 = param_2;
        do {
          if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
          pcVar4 = local_414;
          do {
            if (param_3 <= (uint)((int)pcVar5 - (int)param_2)) break;
            cVar1 = *pcVar5;
            pcVar5 = pcVar5 + 1;
            if (cVar1 == '\n') {
              iVar2 = iVar2 + 1;
              *pcVar4 = '\r';
              pcVar4 = pcVar4 + 1;
            }
            *pcVar4 = cVar1;
            pcVar4 = pcVar4 + 1;
          } while ((int)pcVar4 - (int)local_414 < 0x400);
          BVar3 = WriteFile((HANDLE)(&DAT_1008d340)[param_1],local_414,(int)pcVar4 - (int)local_414,
                            &local_8,(LPOVERLAPPED)0x0);
          if (BVar3 == 0) goto LAB_10029b7d;
          local_c = local_c + local_8;
        } while ((int)pcVar4 - (int)local_414 <= (int)local_8);
      }
      if (local_c == 0) {
        if (local_10 == 0) {
          if ((((&DAT_1008d300)[param_1] & 0x40) == 0) || (*param_2 != '\x1a')) {
            _DAT_1008cd0c = 0x1c;
            _DAT_1008cd10 = 0;
            iVar2 = -1;
          }
          else {
            iVar2 = 0;
          }
        }
        else {
          if (local_10 == 5) {
            _DAT_1008cd0c = 9;
            _DAT_1008cd10 = local_10;
          }
          else {
            FUN_1002c4c2(local_10);
          }
          iVar2 = -1;
        }
      }
      else {
        iVar2 = local_c - iVar2;
      }
    }
  }
  else {
    _DAT_1008cd0c = 9;
    _DAT_1008cd10 = 0;
    iVar2 = -1;
  }
  return iVar2;
}


