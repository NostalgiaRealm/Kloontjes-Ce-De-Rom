
/* ==== FUN_10016e31 @ 10016e31 ==== 
 * signature: undefined4 __cdecl FUN_10016e31(int param_1)
 * body: 10016e31-10016f32
 */

undefined4 __cdecl FUN_10016e31(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) || (*(int *)(param_1 + 0x20) == 0)) ||
     (*(int *)(param_1 + 0x24) == 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 2;
    iVar1 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 8);
    if (*(int *)(iVar1 + 0x14) < 0) {
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    if (*(int *)(iVar1 + 0x14) == 0) {
      *(undefined4 *)(iVar1 + 4) = 0x2a;
    }
    else {
      *(undefined4 *)(iVar1 + 4) = 0x71;
    }
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    FUN_1001a980(iVar1);
    FUN_100177b6(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}


