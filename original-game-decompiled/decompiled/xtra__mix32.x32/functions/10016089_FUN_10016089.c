
/* ==== FUN_10016089 @ 10016089 ==== 
 * signature: int __cdecl FUN_10016089(uint param_1, char * param_2, uint param_3)
 * body: 10016089-100161fc
 */

int __cdecl FUN_10016089(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  DWORD *pDVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char local_414 [1028];
  undefined *local_10;
  DWORD local_c;
  DWORD local_8;
  
  iVar5 = 0;
  local_c = 0;
  if (param_3 == 0) {
    iVar5 = 0;
  }
  else {
    if ((*(byte *)((int)&DAT_1001d138 + param_1) & 0x20) != 0) {
      FUN_10016255(param_1,0,2);
    }
    if ((*(byte *)((int)&DAT_1001d138 + param_1) & 0x80) == 0) {
      BVar2 = WriteFile((HANDLE)(&DAT_1001d238)[param_1],param_2,param_3,&local_8,(LPOVERLAPPED)0x0)
      ;
      if (BVar2 == 0) {
LAB_10016178:
        local_10 = (undefined *)GetLastError();
      }
      else {
        local_10 = (undefined *)0x0;
        local_c = local_8;
      }
    }
    else {
      local_10 = (undefined *)0x0;
      pcVar6 = param_2;
      do {
        if (param_3 <= (uint)((int)pcVar6 - (int)param_2)) break;
        pcVar4 = local_414;
        do {
          if (param_3 <= (uint)((int)pcVar6 - (int)param_2)) break;
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          if (cVar1 == '\n') {
            iVar5 = iVar5 + 1;
            *pcVar4 = '\r';
            pcVar4 = pcVar4 + 1;
          }
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
        } while ((int)pcVar4 - (int)local_414 < 0x400);
        BVar2 = WriteFile((HANDLE)(&DAT_1001d238)[param_1],local_414,(int)pcVar4 - (int)local_414,
                          &local_8,(LPOVERLAPPED)0x0);
        if (BVar2 == 0) goto LAB_10016178;
        local_c = local_c + local_8;
      } while ((int)pcVar4 - (int)local_414 <= (int)local_8);
    }
    if (local_c == 0) {
      if (local_10 == (undefined *)0x0) {
        if (((*(byte *)((int)&DAT_1001d138 + param_1) & 0x40) == 0) || (*param_2 != '\x1a')) {
          pDVar3 = FUN_100135b2();
          *pDVar3 = 0x1c;
          pDVar3 = FUN_100135bb();
          *pDVar3 = 0;
          iVar5 = -1;
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        if (local_10 == (undefined *)0x5) {
          pDVar3 = FUN_100135b2();
          *pDVar3 = 9;
          pDVar3 = FUN_100135bb();
          *pDVar3 = (DWORD)local_10;
        }
        else {
          FUN_1001353f(local_10);
        }
        iVar5 = -1;
      }
    }
    else {
      iVar5 = local_c - iVar5;
    }
  }
  return iVar5;
}


