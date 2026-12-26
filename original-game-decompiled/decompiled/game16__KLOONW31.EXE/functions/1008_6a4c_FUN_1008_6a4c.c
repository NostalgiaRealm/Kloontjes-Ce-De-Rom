
/* ==== FUN_1008_6a4c @ 1008:6a4c ==== 
 * signature: int __cdecl16far FUN_1008_6a4c(int * param_1)
 * body: 1008:6a4c-1008:6a76;1008:6a78-1008:6aa7
 */

int __cdecl16far FUN_1008_6a4c(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    iVar1 = FUN_1008_6b3c(0);
  }
  else {
    iVar1 = FUN_1008_6aa8((int *)param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      if ((*(byte *)((int *)param_1 + 0x78) & 0x40) != 0) {
        iVar1 = FUN_1008_1774((uint)*(byte *)((int)(int *)param_1 + 0xb));
        iVar1 = -(uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


