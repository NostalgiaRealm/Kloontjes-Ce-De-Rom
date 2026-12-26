
/* ==== FUN_14c0_0706 @ 14c0:0706 ==== 
 * signature: undefined __stdcall16far FUN_14c0_0706(undefined4 param_1, undefined2 * param_2)
 * body: 14c0:0706-14c0:0728;14c0:072a-14c0:0755
 */

void __stdcall16far FUN_14c0_0706(undefined4 param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  if (puVar1[1] != 0 || (undefined4 *)*param_2 != (undefined4 *)0x0) {
    if (*(char *)(puVar1 + 7) == '\v') {
      iVar2 = puVar1[0xc];
    }
    else {
      iVar2 = 4;
    }
    FUN_14c0_07a6((undefined4 *)*param_2,puVar1[1],param_1,iVar2);
    if (iVar2 == 1) {
      FUN_1610_1928((int)param_1,(int)((ulong)param_1 >> 0x10),*(undefined4 *)0x4660);
    }
  }
  return;
}


