
/* ==== FUN_1000fe8e @ 1000fe8e ==== 
 * signature: int __cdecl FUN_1000fe8e(uint param_1, char * param_2, uint param_3)
 * body: 1000fe8e-10010001
 */

int __cdecl FUN_1000fe8e(uint param_1,char *param_2,uint param_3)

{
  char cVar1;
  BOOL BVar2;
  DWORD *pDVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char local_414 [1028];
  uint local_10;
  DWORD local_c;
  DWORD local_8;
  
  iVar5 = 0;
  local_c = 0;
  if (param_3 == 0) {
    iVar5 = 0;
  }
  else {
    if ((*(byte *)((int)&DAT_1002b818 + param_1) & 0x20) != 0) {
      FUN_10010002(param_1,0,2);
    }
    if ((*(byte *)((int)&DAT_1002b818 + param_1) & 0x80) == 0) {
      BVar2 = WriteFile((HANDLE)(&DAT_1002b918)[param_1],param_2,param_3,&local_8,(LPOVERLAPPED)0x0)
      ;
      if (BVar2 == 0) {
LAB_1000ff7d:
        local_10 = GetLastError();
      }
      else {
        local_10 = 0;
        local_c = local_8;
      }
    }
    else {
      local_10 = 0;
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
        BVar2 = WriteFile((HANDLE)(&DAT_1002b918)[param_1],local_414,(int)pcVar4 - (int)local_414,
                          &local_8,(LPOVERLAPPED)0x0);
        if (BVar2 == 0) goto LAB_1000ff7d;
        local_c = local_c + local_8;
      } while ((int)pcVar4 - (int)local_414 <= (int)local_8);
    }
    if (local_c == 0) {
      if (local_10 == 0) {
        if (((*(byte *)((int)&DAT_1002b818 + param_1) & 0x40) == 0) || (*param_2 != '\x1a')) {
          pDVar3 = FUN_1000c8ed();
          *pDVar3 = 0x1c;
          pDVar3 = FUN_1000c8f6();
          *pDVar3 = 0;
          iVar5 = -1;
        }
        else {
          iVar5 = 0;
        }
      }
      else {
        if (local_10 == 5) {
          pDVar3 = FUN_1000c8ed();
          *pDVar3 = 9;
          pDVar3 = FUN_1000c8f6();
          *pDVar3 = local_10;
        }
        else {
          FUN_1000c87a(local_10);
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


