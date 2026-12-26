
/* ==== FUN_15f8_d4ac @ 15f8:d4ac ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_d4ac(undefined4 param_1)
 * body: 15f8:d4ac-15f8:d636;15f8:d638-15f8:d650
 */

undefined4 __stdcall16far FUN_15f8_d4ac(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  long local_20;
  long *local_1c;
  long local_14;
  byte local_10;
  byte local_f;
  int local_e;
  int local_c;
  undefined2 uStack_a;
  int local_8;
  undefined4 local_6;
  
  local_14 = 0;
  local_10 = 0;
  local_f = 0;
  uVar1 = FUN_10b8_085e();
  if ((char)uVar1 != '\0') {
    return 0x80040002;
  }
  local_20 = 0;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  local_8 = 6;
  uStack_a = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  local_c = (int)*(undefined4 *)0x4660 + 0x559a;
  local_e = 0x90;
  do {
    local_6 = (int *)*(long *)(local_c + 0xc);
    if (local_6 != (int *)0x0) {
      if (*(long *)(iVar3 + 0xc) != 0) {
        FUN_1058_078a(local_20,local_1c);
        local_20 = *(long *)(iVar3 + 0xc);
        local_1c = (long *)*(undefined4 *)(iVar3 + 0x10);
        *(long *)(iVar3 + 0xc) = 0;
      }
      uVar2 = FUN_15f8_d1ac((uint *)CONCAT22(unaff_SS,&local_14),local_8,param_1,local_6);
      local_10 = (byte)uVar2;
    }
    if (local_10 == 0) {
      uVar2 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
      iVar4 = (int)*(undefined4 *)0x4660 + local_e;
      local_6 = (int *)CONCAT22(uVar2,(int *)local_6);
      if (*(char *)(iVar4 + 0xfa8) == '\x10') {
        if (*(int *)(iVar4 + 0xfae) != 0) {
          local_10 = FUN_15f8_d2b6((long *)CONCAT22(unaff_SS,&local_14),iVar3,uVar1,
                                   CONCAT22(*(int *)(iVar4 + 0xfae),
                                            (int)*(undefined4 *)(iVar4 + 0xfac)),local_8);
        }
      }
    }
    local_f = local_f | local_10;
    local_10 = 0;
    local_8 = local_8 + 1;
    local_c = local_c + 0x14;
    local_e = local_e + 0x18;
  } while (local_e < 0xbb9);
  if (*(long *)(iVar3 + 0xc) != 0) {
    FUN_1058_078a(local_20,local_1c);
    local_20 = *(long *)(iVar3 + 0xc);
    local_1c = (long *)*(undefined4 *)(iVar3 + 0x10);
    *(long *)(iVar3 + 0xc) = 0;
  }
  if (local_f == 0) {
    local_14 = FUN_15f8_d30a(iVar3,uVar1,0);
  }
  if (*(long *)(iVar3 + 0xc) == 0) {
    *(long *)(iVar3 + 0xc) = local_20;
    *(undefined4 *)(iVar3 + 0x10) = local_1c;
  }
  else {
    FUN_1058_078a(local_20,local_1c);
  }
  return local_14;
}


