
/* ==== FUN_10006260 @ 10006260 ==== 
 * signature: int __cdecl FUN_10006260(int param_1)
 * body: 10006260-100062e1
 */

int __cdecl FUN_10006260(int param_1)

{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  
  uVar3 = (uint3)((uint)param_1 >> 8);
  if ((*(char *)(param_1 + 0x48) != '\0') || (*(char *)(param_1 + 0x110) != '\0')) {
    return (uint)uVar3 << 8;
  }
  if ((((*(int *)(param_1 + 0x28) == 3) && (*(int *)(param_1 + 0x24) == 3)) &&
      (*(int *)(param_1 + 0x2c) == 2)) && (*(int *)(param_1 + 0x6c) == 3)) {
    iVar1 = *(int *)(param_1 + 0xcc);
    if ((((*(int *)(iVar1 + 8) == 2) && (*(int *)(iVar1 + 0x5c) == 1)) &&
        ((*(int *)(iVar1 + 0xb0) == 1 &&
         ((*(int *)(iVar1 + 0xc) < 3 && (*(int *)(iVar1 + 0x60) == 1)))))) &&
       (*(int *)(iVar1 + 0xb4) == 1)) {
      iVar2 = *(int *)(param_1 + 0x11c);
      uVar3 = (uint3)((uint)iVar2 >> 8);
      if (((*(int *)(iVar1 + 0x24) == iVar2) && (*(int *)(iVar1 + 0x78) == iVar2)) &&
         (*(int *)(iVar1 + 0xcc) == iVar2)) {
        return CONCAT31(uVar3,1);
      }
      return (uint)uVar3 << 8;
    }
    return (uint)uVar3 << 8;
  }
  return (uint)uVar3 << 8;
}


