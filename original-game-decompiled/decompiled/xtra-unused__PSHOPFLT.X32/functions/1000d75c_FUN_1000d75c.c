
/* ==== FUN_1000d75c @ 1000d75c ==== 
 * signature: undefined4 __stdcall FUN_1000d75c(int * param_1, uint * param_2)
 * body: 1000d75c-1000d9f5
 */

undefined4 FUN_1000d75c(int *param_1,uint *param_2)

{
  undefined1 *puVar1;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined4 *unaff_FS_OFFSET;
  undefined4 *in_stack_00000018;
  int local_12c;
  undefined4 local_128;
  undefined4 local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1001d2f0;
  pcStack_10 = FUN_10014b10;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffeb4;
  local_24 = 0;
  if (param_2 == (uint *)0x0) {
    local_1c = &stack0xfffffeb4;
    uVar4 = FUN_1000da7a();
    return uVar4;
  }
  if ((in_stack_00000018[0x46] == 0) || (puVar1 = &stack0xfffffeb4, in_stack_00000018[0x88] == 0)) {
    FUN_10014de8(&local_128,param_2);
    local_20 = FUN_10014c20(&local_128);
    for (local_12c = 0; local_12c < local_20; local_12c = local_12c + 1) {
      uVar5 = FUN_10014f3f((int)*(char *)((int)&local_128 + local_12c));
      *(char *)((int)&local_128 + local_12c) = (char)uVar5;
    }
    for (local_12c = local_20; 0 < local_12c; local_12c = local_12c + -1) {
      if (*(char *)((int)&local_128 + local_12c) == '\\') {
        *(undefined1 *)((int)&local_128 + local_12c + 1) = 0;
        break;
      }
    }
    puVar1 = local_1c;
    if (local_12c != 0) {
      if (in_stack_00000018[0x46] == 0) {
        iVar6 = _strcmp((char *)&local_128,(char *)(in_stack_00000018 + 5));
        if (iVar6 == 0) {
          in_stack_00000018[0x46] = 1;
        }
      }
      puVar1 = local_1c;
      if (in_stack_00000018[0x88] == 0) {
        iVar6 = _strcmp((char *)&local_128,(char *)(in_stack_00000018 + 0x47));
        puVar1 = local_1c;
        if (iVar6 == 0) {
          in_stack_00000018[0x88] = 1;
        }
      }
    }
  }
  local_1c = puVar1;
  uVar5 = FUN_1000c888(param_2);
  if ((uVar5 & 0xff) == 0) {
    uVar4 = FUN_1000da7a();
    return uVar4;
  }
  local_8 = 0;
  cVar2 = FUN_1000aec0(param_1,in_stack_00000018);
  if (cVar2 == '\0') {
    uVar5 = FUN_1000de66(param_2);
    if ((uVar5 & 0xff) == 0) {
      bVar3 = FUN_10006e07();
      if (CONCAT31(extraout_var,bVar3) != 0) {
        FUN_1000ba51(param_1,param_2,in_stack_00000018);
      }
    }
    else {
      FUN_1000b7c7(param_1,(LPCSTR)param_2,(int)in_stack_00000018);
    }
  }
  local_8 = 0xffffffff;
  uVar4 = FUN_1000da7a();
  return uVar4;
}


