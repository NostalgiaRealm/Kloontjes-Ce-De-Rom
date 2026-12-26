
/* ==== FUN_10027f7c @ 10027f7c ==== 
 * signature: undefined __fastcall FUN_10027f7c(undefined4 * param_1)
 * body: 10027f7c-10028070
 */

void __fastcall FUN_10027f7c(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  code *pcStack_c;
  uint local_8;
  
  local_10 = *unaff_FS_OFFSET;
  pcStack_c = FUN_1002807f;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 1;
  *param_1 = &PTR_FUN_10031ef0;
  if (param_1[0x2b] != 0) {
    do {
      piVar1 = (int *)FUN_1001b0c7(param_1 + 0x28);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(1);
      }
    } while (param_1[0x2b] != 0);
  }
  if ((HGLOBAL)param_1[0x22] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[0x22]);
  }
  if ((HGLOBAL)param_1[0x23] != (HGLOBAL)0x0) {
    GlobalFree((HGLOBAL)param_1[0x23]);
  }
  if (*(ATOM *)(param_1 + 0x2f) != 0) {
    GlobalDeleteAtom(*(ATOM *)(param_1 + 0x2f));
  }
  if (*(ATOM *)((int)param_1 + 0xbe) != 0) {
    GlobalDeleteAtom(*(ATOM *)((int)param_1 + 0xbe));
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 0x10))(1);
  }
  local_8 = local_8 & 0xffffff00;
  FUN_10028071();
  local_8 = 0xffffffff;
  FUN_10028089();
  *unaff_FS_OFFSET = local_10;
  return;
}


