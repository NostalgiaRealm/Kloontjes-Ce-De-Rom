
/* ==== FUN_004023d9 @ 004023d9 ==== 
 * signature: undefined __stdcall FUN_004023d9(int * param_1)
 * body: 004023d9-00402670
 */

void FUN_004023d9(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_14;
  undefined4 local_10;
  uint local_c;
  uint *local_8;
  
  local_10._3_1_ = '\0';
  iVar2 = param_1[1];
  sVar1 = *(short *)((int)param_1 + 0x1a);
  iVar3 = *(int *)(iVar2 + 8);
  if (0x2d2 < iVar3) {
switchD_00402413_caseD_278:
    iVar3 = FUN_00413482(*(undefined4 *)(*param_1 + 4),iVar2);
    goto LAB_00402662;
  }
  if (iVar3 == 0x2d2) {
    iVar3 = FUN_00456356(iVar2,2,(int *)&local_8);
    if (iVar3 != 0) {
      iVar3 = 0;
      if (*(int *)(iVar2 + 0x14) < 2) {
        iVar3 = FUN_00455817(0x800407e2,(int *)0x0);
      }
      if (iVar3 != 0) goto LAB_00402662;
      local_14 = *(int *)(*(int *)(iVar2 + 0x18) + 8);
      local_10 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0xc);
      iVar3 = FUN_00455a3e(&local_14,(int *)&local_8);
      local_10._3_1_ = '\x01';
      if (iVar3 != 0) goto LAB_00402662;
    }
    puVar4 = (undefined4 *)(iVar2 + 0xc);
    local_c = FUN_0042e6ae((int)sVar1,local_8,local_10._3_1_);
    goto LAB_0040265b;
  }
  switch(iVar3) {
  case 0x276:
    puVar4 = (undefined4 *)(iVar2 + 0xc);
    local_c = FUN_00401f60(sVar1,8);
    break;
  case 0x277:
    iVar3 = FUN_00456356(iVar2,2,(int *)&local_8);
    if (iVar3 == 0) {
      FUN_00402008(sVar1,'\0',(int)local_8,9,&local_c);
      local_c = FUN_00493c6c(local_c);
      iVar3 = FUN_00455c3d(local_c,(undefined4 *)(iVar2 + 0xc));
    }
    goto LAB_00402662;
  default:
    goto switchD_00402413_caseD_278;
  case 0x27a:
    iVar3 = FUN_00456356(iVar2,2,(int *)&local_8);
    if (iVar3 != 0) goto LAB_00402662;
    puVar4 = (undefined4 *)(iVar2 + 0xc);
    FUN_00402008(sVar1,'\0',(int)local_8,10,&local_c);
    local_c = (uint)(local_c != 0);
    break;
  case 0x27b:
    iVar3 = FUN_00456356(iVar2,2,(int *)&local_8);
    if ((iVar3 == 0) && (iVar3 = FUN_00456356(iVar2,3,(int *)&local_c), iVar3 == 0)) {
      FUN_00402008(sVar1,'\x01',(int)local_8,10,&local_c);
    }
    goto LAB_00402662;
  case 0x27c:
    iVar3 = FUN_00456356(iVar2,2,(int *)&local_8);
    if (iVar3 != 0) goto LAB_00402662;
    puVar4 = (undefined4 *)(iVar2 + 0xc);
    FUN_00402008(sVar1,'\0',(int)local_8,0xb,&local_c);
    break;
  case 0x27d:
    iVar3 = FUN_00456356(iVar2,2,(int *)&local_8);
    if (iVar3 != 0) goto LAB_00402662;
    puVar4 = (undefined4 *)(iVar2 + 0xc);
    FUN_00402008(sVar1,'\0',(int)local_8,0xc,&local_c);
    break;
  case 0x27e:
    iVar3 = FUN_00456356(iVar2,2,(int *)&local_8);
    if (iVar3 != 0) goto LAB_00402662;
    puVar4 = (undefined4 *)(iVar2 + 0xc);
    FUN_00402008(sVar1,'\0',(int)local_8,0xd,&local_c);
    break;
  case 0x27f:
    iVar3 = FUN_00456356(iVar2,2,(int *)&local_8);
    if (iVar3 != 0) goto LAB_00402662;
    puVar4 = (undefined4 *)(iVar2 + 0xc);
    FUN_00402008(sVar1,'\0',(int)local_8,0xe,&local_c);
    break;
  case 0x280:
    iVar3 = FUN_00456356(iVar2,2,(int *)&local_8);
    if (iVar3 == 0) {
      FUN_00402008(sVar1,'\0',(int)local_8,0xf,&local_c);
      iVar3 = FUN_00455c85(local_c,(undefined4 *)(iVar2 + 0xc));
    }
    goto LAB_00402662;
  }
LAB_0040265b:
  iVar3 = FUN_00455c27(local_c,puVar4);
LAB_00402662:
  param_1[7] = iVar3;
  return;
}


