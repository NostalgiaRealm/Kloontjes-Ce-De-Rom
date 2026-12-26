
/* ==== FUN_00473f03 @ 00473f03 ==== 
 * signature: undefined4 __stdcall FUN_00473f03(undefined4 param_1, int param_2, int param_3)
 * body: 00473f03-00473f3b
 */

undefined4 FUN_00473f03(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < param_3) {
    do {
      *(undefined1 *)(param_2 + iVar1) = *(undefined1 *)(DAT_0052910c + DAT_00529108);
      iVar1 = iVar1 + 1;
      DAT_0052910c = DAT_0052910c + 1;
    } while (iVar1 < param_3);
  }
  return 1;
}


