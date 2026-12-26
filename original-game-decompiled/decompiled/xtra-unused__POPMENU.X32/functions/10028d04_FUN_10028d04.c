
/* ==== FUN_10028d04 @ 10028d04 ==== 
 * signature: undefined4 __stdcall FUN_10028d04(int param_1, uint * param_2)
 * body: 10028d04-10028d70
 */

undefined4 FUN_10028d04(int param_1,uint *param_2)

{
  bool bVar1;
  short sVar2;
  undefined4 uVar3;
  uint local_8;
  
  bVar1 = true;
  sVar2 = FUN_10009d60();
  local_8 = (int)sVar2 + *(int *)(param_1 + 0xc);
  if (local_8 < *(uint *)(param_1 + 0x10)) {
    while ((local_8 < *(uint *)(param_1 + 0x10) && (bVar1))) {
      switch(*(undefined1 *)(*(int *)(param_1 + 0x18) + local_8)) {
      case 0xd:
      case 0x3b:
      case 0x3c:
        sVar2 = FUN_10009d60();
        local_8 = local_8 + (int)sVar2;
        break;
      default:
        bVar1 = false;
        *param_2 = local_8;
        break;
      case 0x5b:
        *(uint *)(param_1 + 0xc) = local_8;
        bVar1 = false;
        break;
      case 0x5d:
        sVar2 = FUN_10009d60();
        *(uint *)(param_1 + 0xc) = (int)sVar2 + local_8;
        bVar1 = false;
      }
    }
    uVar3 = FUN_10028ec0();
    return uVar3;
  }
  sVar2 = FUN_10009d60();
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (int)sVar2;
  uVar3 = thunk_FUN_10028eb3();
  return uVar3;
}


