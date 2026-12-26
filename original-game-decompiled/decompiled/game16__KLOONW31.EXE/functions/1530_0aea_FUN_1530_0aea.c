
/* ==== FUN_1530_0aea @ 1530:0aea ==== 
 * signature: undefined __stdcall16far FUN_1530_0aea(undefined2 * param_1, int param_2)
 * body: 1530:0aea-1530:0b0e;1530:0b10-1530:0b30
 */

void __stdcall16far FUN_1530_0aea(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_2 == 1) {
    uVar3 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    iVar2 = (int)*(undefined4 *)0x4660;
    uVar1 = *(undefined2 *)(iVar2 + 0x1008);
    uVar3 = *(undefined2 *)(iVar2 + 0x100a);
  }
  else {
    if (param_2 != 2) {
      return;
    }
    uVar3 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
    iVar2 = (int)*(undefined4 *)0x4660;
    uVar1 = *(undefined2 *)(iVar2 + 0xff0);
    uVar3 = *(undefined2 *)(iVar2 + 0xff2);
  }
  *param_1 = uVar1;
  ((undefined2 *)param_1)[1] = uVar3;
  return;
}


