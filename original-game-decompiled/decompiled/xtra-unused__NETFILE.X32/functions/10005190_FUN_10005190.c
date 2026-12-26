
/* ==== FUN_10005190 @ 10005190 ==== 
 * signature: undefined4 __stdcall FUN_10005190(int param_1, undefined4 * param_2)
 * body: 10005190-100051bd
 */

undefined4 FUN_10005190(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(iVar1 + 0x18) == '\0') {
    *param_2 = 0;
    return 0x80040050;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0x6c);
  *param_2 = *(undefined4 *)(iVar1 + 0x20);
  return uVar2;
}


