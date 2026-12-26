
/* ==== FUN_1010_0600 @ 1010:0600 ==== 
 * signature: undefined __stdcall16far FUN_1010_0600(undefined2 * param_1, undefined4 * param_2)
 * body: 1010:0600-1010:0648;1010:064a-1010:0665
 */

void __stdcall16far FUN_1010_0600(undefined2 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  iVar1 = *(int *)((int)*param_2 + 10);
  if (((iVar1 == 0) || (*(int *)&DAT_1628_0f98 == iVar1)) || (*(int *)&DAT_1628_0f9a == iVar1)) {
    FUN_1010_05d2(param_1,(undefined2 *)
                          CONCAT22((int)((ulong)*param_2 >> 0x10),(undefined2 *)((int)*param_2 + 2))
                 );
  }
  else {
    GETRGNBOX(unaff_CS,param_1);
    FUN_1080_0d80((undefined2 *)
                  CONCAT22((int)((ulong)*param_2 >> 0x10),(undefined2 *)((int)*param_2 + 2)),param_1
                 );
  }
  return;
}


