
/* ==== FUN_10011580 @ 10011580 ==== 
 * signature: undefined4 __cdecl FUN_10011580(int param_1, byte * param_2, int param_3)
 * body: 10011580-100115e4
 */

undefined4 __cdecl FUN_10011580(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x184);
  while( true ) {
    if (param_3 < 1) {
      return 1;
    }
    iVar2 = FUN_10010060(param_1,param_2,*(byte **)(iVar1 + 0x3c),*(uint *)(iVar1 + 8));
    if (iVar2 == 0) break;
    FUN_10009850(*(undefined4 **)(iVar1 + 0x3c),(undefined4 *)param_2,*(uint *)(iVar1 + 4));
    param_2 = param_2 + *(int *)(iVar1 + 4);
    param_3 = param_3 - *(int *)(iVar1 + 4);
    if (param_3 != 0) {
      *(int *)(param_1 + 0x11c) = *(int *)(param_1 + 0x11c) + 1;
    }
  }
  return 0;
}


