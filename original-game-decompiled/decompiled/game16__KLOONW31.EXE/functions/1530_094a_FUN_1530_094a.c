
/* ==== FUN_1530_094a @ 1530:094a ==== 
 * signature: undefined __stdcall16far FUN_1530_094a(undefined2 * param_1)
 * body: 1530:094a-1530:096e;1530:0970-1530:0995
 */

void __stdcall16far FUN_1530_094a(undefined2 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar3 = (int)*(undefined4 *)0x4660;
  if (*(char *)(iVar3 + 0x5f2b) == '\0') {
    piVar1 = (int *)*(undefined2 *)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 10);
  }
  else {
    piVar1 = (int *)*(undefined2 *)(iVar3 + 0xc);
    iVar2 = *(int *)(iVar3 + 0xe);
  }
  FUN_1610_f2c4(param_1,0,0,(uint)*(undefined4 *)(iVar3 + 0xfac),
                (int)((ulong)*(undefined4 *)(iVar3 + 0xfac) >> 0x10),piVar1,iVar2);
  return;
}


