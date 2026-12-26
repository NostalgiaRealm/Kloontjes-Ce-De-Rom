
/* ==== FUN_1328_0cba @ 1328:0cba ==== 
 * signature: int __stdcall16far FUN_1328_0cba(int * param_1)
 * body: 1328:0cba-1328:0d1c;1328:0d1e-1328:0d28;1328:0d2a-1328:0d40;1328:0d42-1328:0d67
 */

int __stdcall16far FUN_1328_0cba(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = 1;
  iVar1 = (int)DAT_1628_2b18;
  uVar3 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  if (param_1 == (int *)0x0) {
    *(undefined4 *)(iVar1 + 2) = 0;
  }
  else {
    if ((**(long **)param_1 == 0x7fff) ||
       ((*(int *)((int)*(undefined4 *)param_1 + 2) == 0 &&
        ((*(byte *)((int)*(undefined4 *)param_1 + 1) & 0x80) != 0)))) {
      if (DAT_1628_0c50 == 0) {
        FUN_1328_0a64((undefined4 *)(undefined4 *)*(undefined4 *)(iVar1 + 2),
                      (int)((ulong)*(undefined4 *)(iVar1 + 2) >> 0x10));
      }
      else {
        FUN_1328_0a22((undefined4 *)(undefined4 *)*(undefined4 *)(iVar1 + 2),
                      (int)((ulong)*(undefined4 *)(iVar1 + 2) >> 0x10));
      }
    }
    else if (*(int *)((int)*(undefined4 *)param_1 + 0x20) == 8) {
      iVar2 = FUN_1328_0aba(param_1);
    }
    else {
      iVar2 = FUN_1328_0b76(param_1);
    }
    if (iVar2 != 0) {
      *(undefined4 *)((int)DAT_1628_2b18 + 2) = param_1;
    }
  }
  return iVar2;
}


