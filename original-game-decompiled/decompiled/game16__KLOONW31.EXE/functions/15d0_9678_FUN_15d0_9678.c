
/* ==== FUN_15d0_9678 @ 15d0:9678 ==== 
 * signature: undefined __stdcall16far FUN_15d0_9678(int param_1, int param_2, undefined4 param_3)
 * body: 15d0:9678-15d0:96c4
 */

void __stdcall16far FUN_15d0_9678(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(param_3);
  if (in_DX != 0 || iVar1 != 0) {
    *(int *)(iVar1 + 0x18) = param_1;
    *(int *)(iVar1 + 0x1a) = param_2;
    if (param_2 == 0 && param_1 == 0) {
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xf6eb;
    }
  }
  return;
}


