
/* ==== FUN_1000cb20 @ 1000cb20 ==== 
 * signature: DWORD __cdecl FUN_1000cb20(int * param_1, int param_2, DWORD * param_3, int * param_4, char param_5, undefined1 * param_6)
 * body: 1000cb20-1000ccf2
 */

DWORD __cdecl
FUN_1000cb20(int *param_1,int param_2,DWORD *param_3,int *param_4,char param_5,undefined1 *param_6)

{
  bool bVar1;
  DWORD DVar2;
  DWORD DVar3;
  undefined4 unaff_EBX;
  int iVar4;
  DWORD *pDVar5;
  int iVar6;
  char local_19;
  int *local_18;
  int *local_14;
  DWORD local_10;
  int local_c;
  DWORD local_8;
  DWORD local_4;
  
  iVar4 = 0;
  local_10 = 0;
  local_14 = (int *)0x0;
  iVar6 = 0;
  local_18 = (int *)0x0;
  local_c = 0;
  bVar1 = false;
  *param_6 = 0;
  pDVar5 = param_3;
  if (0 < param_2) {
    do {
      DVar2 = FUN_1000b310((LPCSTR)((int)pDVar5 + 0x1e),&local_8);
      if (DVar2 != 0) goto LAB_1000ccc5;
      if ((*pDVar5 != local_8) || (pDVar5[1] != local_4)) {
        bVar1 = true;
        *pDVar5 = local_8;
        pDVar5[1] = local_4;
        *(undefined1 *)(pDVar5 + 7) = 1;
      }
      if (*(char *)((int)pDVar5 + 0x1d) != '\0') {
        DVar2 = FUN_1000b440(pDVar5 + 0x49,&local_19);
        if (DVar2 != 0) goto LAB_1000ccc5;
        if (local_19 == '\0') {
          *(undefined1 *)((int)pDVar5 + 0x1d) = 0;
          *(undefined1 *)(pDVar5 + 7) = 1;
          bVar1 = true;
        }
      }
      iVar6 = iVar6 + 1;
      pDVar5 = pDVar5 + 0x4a;
    } while (iVar6 < param_2);
  }
  if ((!bVar1) ||
     ((DVar2 = (**(code **)(*param_1 + 0xc))(param_1,&DAT_1001b4a8,&DAT_1001b538,&local_14),
      DVar2 == 0 && (DVar2 = FUN_10006700(param_1,0,0,(int *)&local_18), DVar2 == 0)))) {
    iVar6 = 0;
    if (0 < param_2) {
      do {
        if ((local_18 != (int *)0x0) && ((char)param_3[7] != '\0')) {
          DVar2 = (**(code **)(*local_14 + 0x14))
                            (local_14,local_18,param_3 + 2,(int)param_3 + 0x1e,0);
          if (DVar2 != 0) goto LAB_1000ccc5;
          iVar4 = iVar4 + 1;
        }
        if (*(char *)((int)param_3 + 0x1d) != '\0') {
          local_c = local_c + 1;
        }
        iVar6 = iVar6 + 1;
        param_3 = param_3 + 0x4a;
      } while (iVar6 < param_2);
    }
    DVar2 = local_10;
    if (local_c == 0) {
      *param_6 = 1;
      if ((0 < iVar4) &&
         (DVar3 = (**(code **)(*param_4 + 0x14))(param_4,local_18), DVar2 = local_10, DVar3 != 0)) {
        DVar2 = DVar3;
      }
    }
    else if ((0 < iVar4) && (param_5 != '\0')) {
      iVar4 = *param_4;
      (**(code **)(iVar4 + 0x10))(param_4,0x412c1);
      (**(code **)(iVar4 + 0x14))(param_4,unaff_EBX);
      DVar2 = local_10;
    }
  }
LAB_1000ccc5:
  local_10 = DVar2;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))(local_14);
  }
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 8))(local_18);
  }
  return local_10;
}


