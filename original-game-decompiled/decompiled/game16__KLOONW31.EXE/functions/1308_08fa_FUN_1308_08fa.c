
/* ==== FUN_1308_08fa @ 1308:08fa ==== 
 * signature: undefined __stdcall16far FUN_1308_08fa(undefined4 * param_1)
 * body: 1308:08fa-1308:097b
 */

void __stdcall16far FUN_1308_08fa(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined2 local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_8 = *(int *)*param_1;
  FUN_1308_0630(local_8);
  FUN_1308_0782((int *)CONCAT22(unaff_SS,&local_8),2);
  FUN_1308_0782((undefined2 *)
                CONCAT22((int)((ulong)*param_1 >> 0x10),(undefined2 *)((int)*param_1 + 2)),8);
  local_a = 0;
  uVar2 = local_8 - 10U >> 2;
  if (uVar2 != 0) {
    iVar1 = 0;
    local_6 = uVar2;
    local_4 = uVar2;
    do {
      local_e = *(undefined4 *)((int)*param_1 + 10 + iVar1);
      FUN_1308_0782((undefined2 *)CONCAT22(unaff_SS,&local_e),4);
      iVar1 = iVar1 + 4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_1308_06c6();
  return;
}


