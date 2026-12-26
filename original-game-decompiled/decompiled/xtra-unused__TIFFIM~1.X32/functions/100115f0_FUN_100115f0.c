
/* ==== FUN_100115f0 @ 100115f0 ==== 
 * signature: undefined4 __cdecl FUN_100115f0(int param_1)
 * body: 100115f0-1001165f
 */

undefined4 __cdecl FUN_100115f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x184);
  FUN_1000f7c0(param_1,1,0xc);
  FUN_1000f7c0(param_1,1,0xc);
  if (*(int *)(iVar1 + 0x34) != 8) {
    if (*(int *)(param_1 + 0x194) <= *(int *)(param_1 + 0x19c)) {
      FUN_10009710(param_1);
    }
    **(undefined1 **)(param_1 + 0x198) = *(undefined1 *)(iVar1 + 0x30);
    *(int *)(param_1 + 0x198) = *(int *)(param_1 + 0x198) + 1;
    *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + 1;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 8;
  }
  return 1;
}


