
/* ==== FUN_10004b60 @ 10004b60 ==== 
 * signature: undefined __fastcall FUN_10004b60(int * param_1)
 * body: 10004b60-10004d42
 */

void __fastcall FUN_10004b60(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1a8 [396];
  int local_1c;
  undefined **local_18;
  int *local_14;
  undefined4 local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_10 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pcStack_c = FUN_10004d43;
  *unaff_FS_OFFSET = &local_10;
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  piVar4 = (int *)param_1[1];
  *param_1 = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  param_1[1] = 0;
  if (param_1[2] != 0) {
    FUN_10013d60(param_1[2]);
  }
  param_1[2] = 0;
  if ((undefined4 *)param_1[0x94] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x94])(1);
  }
  param_1[0x94] = 0;
  if ((undefined4 *)param_1[0x95] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x95])(1);
  }
  param_1[0x95] = 0;
  if ((undefined4 *)param_1[0x96] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x96])(1);
  }
  param_1[0x96] = 0;
  if ((undefined4 *)param_1[0x97] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x97])(1);
  }
  param_1[0x97] = 0;
  if ((undefined4 *)param_1[0x98] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x98])(1);
  }
  param_1[0x98] = 0;
  if ((undefined4 *)param_1[0x99] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x99])(1);
  }
  param_1[0x99] = 0;
  if ((undefined4 *)param_1[0x9a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x9a])(1);
  }
  param_1[0x9a] = 0;
  local_14 = (int *)0x0;
  local_18 = &PTR_FUN_10020830;
  puVar1 = (undefined4 *)FUN_10018610();
  (**(code **)*puVar1)(puVar1,&DAT_10020248,&local_14);
  if (local_14 == (int *)0x0) {
    FUN_100175c0(local_1a8,s_Interface_Missing__100287a0,(char *)0x0,0,0x80040014);
    __CxxThrowException_8(local_1a8,&DAT_100220b8);
  }
  local_8 = 0;
  if (param_1 != (int *)0xfffffff4) {
    piVar4 = param_1 + 4;
    iVar3 = 0xc;
    do {
      iVar2 = (**(code **)(*local_14 + 0x28))(local_14,piVar4,&local_1c);
      if ((iVar2 == 0) && (local_1c != 0)) {
        (**(code **)(*local_14 + 0x30))(local_14,piVar4);
      }
      iVar2 = (**(code **)(*local_14 + 0x28))(local_14,piVar4 + 3,&local_1c);
      if ((iVar2 == 0) && (local_1c != 0)) {
        (**(code **)(*local_14 + 0x30))(local_14,piVar4 + 3);
      }
      piVar4 = piVar4 + 0xd;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  local_8 = 0xffffffff;
  FUN_10004d4d();
  *unaff_FS_OFFSET = local_10;
  return;
}


