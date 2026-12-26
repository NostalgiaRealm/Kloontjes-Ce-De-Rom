
/* ==== FUN_15f8_d30a @ 15f8:d30a ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_d30a(int param_1, undefined2 param_2, int param_3)
 * body: 15f8:d30a-15f8:d32e;15f8:d330-15f8:d3b4;15f8:d3b6-15f8:d4ab
 */

undefined4 __stdcall16far FUN_15f8_d30a(int param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined1 uVar5;
  undefined2 uStack_12;
  long local_c;
  undefined2 local_8;
  undefined4 local_6;
  
  local_c = 0;
  local_8._1_1_ = '\0';
  uVar2 = FUN_10b8_085e();
  if ((char)uVar2 != '\0') {
    return 0x80040002;
  }
  cVar1 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_3));
  uVar5 = (undefined1)((uint)param_2 >> 8);
  if (cVar1 != '\0') {
    local_6 = (int *)*(undefined4 *)(param_3 * 0x14 + (int)*(undefined4 *)0x4660 + 0x552e);
    if (local_6 != (int *)0x0) {
      uVar2 = FUN_15f8_d1ac((uint *)CONCAT22(unaff_SS,&local_c),param_3,
                            CONCAT13(uVar5,CONCAT12((char)param_2,param_1)),local_6);
      local_8._1_1_ = (char)uVar2;
      if (local_8._1_1_ != '\0') {
        return local_c;
      }
    }
    if (local_8._1_1_ == '\0') {
      uVar2 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
      iVar3 = (int)*(undefined4 *)0x4660 + param_3 * 0x18;
      local_6 = (int *)CONCAT22(uVar2,(int *)local_6);
      if (*(char *)(iVar3 + 0xfa8) == '\x10') {
        if ((*(int *)(iVar3 + 0xfae) != 0) &&
           (cVar1 = FUN_15f8_d2b6((long *)CONCAT22(unaff_SS,&local_c),param_1,param_2,
                                  CONCAT22(*(int *)(iVar3 + 0xfae),
                                           (int)*(undefined4 *)(iVar3 + 0xfac)),param_3),
           cVar1 != '\0')) {
          return local_c;
        }
      }
    }
  }
  local_6 = (int *)*(undefined4 *)((int)*(undefined4 *)0x4660 + 0x552e);
  if ((local_6 == (int *)0x0) ||
     (uVar2 = FUN_15f8_d1ac((uint *)CONCAT22(unaff_SS,&local_c),param_3,
                            CONCAT13(uVar5,CONCAT12((char)param_2,param_1)),local_6),
     (char)uVar2 == '\0')) {
    local_8 = 1;
    uStack_12 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
    if (0 < *(int *)(iVar3 + 8)) {
      iVar4 = 0x18;
      do {
        local_6 = (int *)*(long *)(*(int *)(iVar3 + iVar4 + 8) * 0x168 + *DAT_1628_0bea + -0x144);
        if ((local_6 != (int *)0x0) &&
           (uVar2 = FUN_1510_0068((long *)CONCAT22(unaff_SS,&local_c),
                                  (undefined4 *)CONCAT22(param_2,(undefined4 *)(param_1 + 0xc)),
                                  (undefined4 *)*(undefined4 *)(param_1 + 0x18),
                                  *(ulong *)(param_1 + 0x14),(uint)*(undefined4 *)(param_1 + 8),
                                  (int)((ulong)*(undefined4 *)(param_1 + 8) >> 0x10),local_6),
           (char)uVar2 != '\0')) {
          return local_c;
        }
        iVar4 = iVar4 + 0x18;
        local_8 = local_8 + 1;
        uStack_12 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar3 = (int)*(undefined4 *)*DAT_1628_2592;
      } while (local_8 <= *(int *)(iVar3 + 8));
    }
  }
  return local_c;
}


