
/* ==== FUN_1230_1376 @ 1230:1376 ==== 
 * signature: undefined4 __stdcall16far FUN_1230_1376(int param_1, int param_2, int param_3, int param_4)
 * body: 1230:1376-1230:13fc
 */

undefined4 __stdcall16far FUN_1230_1376(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined4 local_a;
  int local_4;
  
  local_a = 0;
  iVar3 = *DAT_1628_2a84;
  local_4 = ((int *)DAT_1628_2a84)[1];
  if (local_4 != 0 || iVar3 != 0) {
    do {
      if ((iVar3 == param_3) && (local_4 == param_4)) {
        return local_a;
      }
      uVar4 = unaff_CS;
      if ((param_2 == 0) || (*(char *)(iVar3 + 0x6e) != '\0')) {
        if (param_1 != 0) {
          uVar4 = 0x1778;
          iVar2 = GETPARENT(unaff_CS,*(undefined2 *)
                                      ((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x82) + 0x10));
          if (iVar2 != param_1) goto LAB_1230_13db;
        }
        local_a = CONCAT22(local_4,iVar3);
      }
LAB_1230_13db:
      piVar1 = (int *)(iVar3 + 0x90);
      local_4 = *(int *)(iVar3 + 0x92);
      iVar3 = *piVar1;
      unaff_CS = uVar4;
    } while (local_4 != 0 || *piVar1 != 0);
  }
  return local_a;
}


