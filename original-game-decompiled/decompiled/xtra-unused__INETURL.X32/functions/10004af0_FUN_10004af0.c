
/* ==== FUN_10004af0 @ 10004af0 ==== 
 * signature: int __cdecl FUN_10004af0(int param_1, char * param_2, int * param_3)
 * body: 10004af0-10004e07
 */

int __cdecl FUN_10004af0(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  long lVar4;
  int unaff_EBX;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined4 unaff_retaddr;
  int local_38;
  int local_30;
  int *local_2c;
  int local_28;
  int local_24;
  char local_20 [32];
  
  local_38 = 0;
  if (param_2 == (char *)0x0) {
    local_38 = *param_3;
    FUN_10004e90(param_3);
  }
  else {
    pcVar5 = param_2 + param_1;
    pcVar7 = param_2;
    do {
      if (pcVar7 == pcVar5) {
        return local_38;
      }
      iVar6 = param_3[0x460];
      if (iVar6 == 0) {
        cVar1 = *pcVar7;
        for (iVar6 = 0; ((cVar1 != '\n' && (pcVar7 != pcVar5)) && (iVar6 < 0x1e)); iVar6 = iVar6 + 1
            ) {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          local_20[iVar6] = cVar1;
          cVar1 = *pcVar7;
        }
        pcVar7 = pcVar7 + 1;
        local_20[iVar6] = '\0';
        _strncpy((char *)(param_3 + 4),local_20,0x1e);
        iVar6 = FUN_10004e10(local_20);
        if (iVar6 != 200) {
          *param_3 = -0x7ffbefbb;
          return -0x7ffbefbb;
        }
        param_3[0x460] = 1;
        *param_3 = 0;
      }
      else if (iVar6 == 1) {
        bVar3 = false;
        local_24 = 0;
        if (pcVar7 != pcVar5) {
          local_30 = 0;
          local_2c = param_3;
LAB_10004bdb:
          if (!bVar3) {
            cVar1 = *pcVar7;
            iVar6 = 0;
            while ((cVar1 != ':' && (pcVar7 != pcVar5))) {
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
              *(char *)((int)param_3 + local_30 + iVar6 + 0x1184) = cVar1;
              cVar1 = *pcVar7;
              iVar6 = iVar6 + 1;
            }
            for (; (*pcVar7 == ':' || (*pcVar7 == ' ')); pcVar7 = pcVar7 + 1) {
              if (pcVar7 == pcVar5) goto LAB_10004c3d;
            }
            if ((pcVar7 != pcVar5) && (iVar6 = 0, *pcVar7 != '\n')) goto LAB_10004c24;
            goto LAB_10004c3d;
          }
        }
      }
      else if (iVar6 == 2) {
        local_28 = 0;
        *param_3 = 0;
        local_38 = 0;
        local_30 = 0;
        bVar3 = true;
        iVar6 = param_1;
        while ((iVar6 != 0 && (*param_3 == 0))) {
          local_38 = (**(code **)(*(int *)param_3[1] + 0x1c))
                               ((int *)param_3[1],param_2 + local_30,iVar6,&local_28);
          *param_3 = local_38;
          if ((local_28 == 0) && (local_38 == 0)) {
            if (bVar3) {
              Sleep(0);
            }
            else {
              Sleep(100);
              bVar3 = false;
            }
          }
          else {
            bVar3 = true;
          }
          iVar6 = iVar6 - local_28;
          local_30 = local_30 + local_28;
        }
        param_3[0x753] = param_3[0x753] + param_1;
        param_3[0x754] = param_1;
        (**(code **)(*(int *)param_3[3] + 4))((int *)param_3[3]);
        if ((unaff_EBX == 0) && (piVar2 = (int *)param_3[2], piVar2 != (int *)0x0)) {
          unaff_EBX = (**(code **)(*piVar2 + 0x14))
                                (piVar2,*param_3,param_3[1],0,param_3[0x752],param_3[0x753],
                                 unaff_retaddr);
        }
        (**(code **)(*(int *)param_3[3] + 8))((int *)param_3[3]);
        pcVar7 = pcVar7 + param_1;
      }
LAB_10004de5:
    } while (local_38 == 0);
  }
  return local_38;
  while( true ) {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *(char *)((int)local_2c + iVar6 + 0x1760) = cVar1;
    iVar6 = iVar6 + 1;
    if (*pcVar7 == '\n') break;
LAB_10004c24:
    if (pcVar7 == pcVar5) break;
  }
LAB_10004c3d:
  if ((*pcVar7 == '\n') || (*pcVar7 == '\r')) {
    pcVar7 = pcVar7 + 1;
  }
  local_30 = local_30 + 100;
  local_24 = local_24 + 1;
  if ((param_3[0x752] == 0) &&
     (iVar6 = FUN_10005210((char *)(local_2c + 0x461),s_content_length_10010240,0xe), iVar6 == 0)) {
    lVar4 = _atol((char *)(local_2c + 0x5d8));
    param_3[0x752] = lVar4;
  }
  if ((*pcVar7 == '\n') || ((*pcVar7 == '\r' && (pcVar7[1] == '\n')))) {
    bVar3 = true;
    param_3[0x460] = 2;
    param_3[0x74f] = local_24;
    (**(code **)(*(int *)param_3[3] + 4))((int *)param_3[3]);
    piVar2 = (int *)param_3[2];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))(piVar2,0,param_3[1]);
    }
    (**(code **)(*(int *)param_3[3] + 8))((int *)param_3[3]);
    pcVar7 = pcVar5;
  }
  local_2c = local_2c + 0x19;
  if (pcVar7 == pcVar5) goto LAB_10004de5;
  goto LAB_10004bdb;
}


