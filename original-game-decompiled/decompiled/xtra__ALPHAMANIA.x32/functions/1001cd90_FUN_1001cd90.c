
/* ==== FUN_1001cd90 @ 1001cd90 ==== 
 * signature: int __stdcall FUN_1001cd90(int * param_1, int param_2, int * param_3, void * param_4)
 * body: 1001cd90-1001cdeb
 */

int FUN_1001cd90(int *param_1,int param_2,int *param_3,void *param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  puVar3 = (undefined4 *)0x0;
  if (0 < param_2) {
    do {
      uVar1 = FUN_1001f870(param_1,param_3);
      if ((*param_3 != 0) ||
         (puVar3 = FUN_1001c9a0(uVar1,param_1,(int)puVar3,param_3,param_4), *param_3 != 0)) break;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_2);
  }
  iVar2 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = FUN_1001bba0((int)puVar3);
  }
  return iVar2;
}


