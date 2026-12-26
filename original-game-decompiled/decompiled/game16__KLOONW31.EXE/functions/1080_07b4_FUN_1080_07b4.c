
/* ==== FUN_1080_07b4 @ 1080:07b4 ==== 
 * signature: undefined2 __stdcall16far FUN_1080_07b4(long * param_1, int param_2)
 * body: 1080:07b4-1080:0816;1080:0818-1080:0822
 */

undefined2 __stdcall16far FUN_1080_07b4(long *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar3 = 0;
  if (((param_2 != 0 || param_1 != (long *)0x0) && (*param_1 != 0)) && (*(int *)*param_1 == 1)) {
    DAT_1628_0f60 = 0;
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    puVar1 = (undefined4 *)*(undefined2 *)(iVar4 + 2);
    uVar3 = *(undefined2 *)(iVar4 + 4);
    uVar2 = *puVar1;
    uVar5 = (undefined2)((ulong)uVar2 >> 0x10);
    iVar4 = (int)uVar2;
    if ((*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) < 9) &&
       (uVar2 = *puVar1, uVar3 = (undefined2)((ulong)uVar2 >> 0x10), iVar4 = (int)uVar2,
       *(int *)(iVar4 + 10) - *(int *)(iVar4 + 6) < 9)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}


