
/* ==== FUN_10d0_01bc @ 10d0:01bc ==== 
 * signature: undefined __stdcall16far FUN_10d0_01bc(undefined2 param_1, undefined2 param_2, long param_3)
 * body: 10d0:01bc-10d0:01f0
 */

void __stdcall16far FUN_10d0_01bc(undefined2 param_1,undefined2 param_2,long param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_3 != 0) {
    uVar1 = *(undefined4 *)
             *(undefined4 *)((int)param_3 * 0x16 + (int)*(undefined4 *)*(undefined4 *)0xbce2 + 8);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar2 = (int)uVar1;
    *(undefined2 *)(iVar2 + 0x14) = param_1;
    *(undefined2 *)(iVar2 + 0x16) = param_2;
  }
  return;
}


