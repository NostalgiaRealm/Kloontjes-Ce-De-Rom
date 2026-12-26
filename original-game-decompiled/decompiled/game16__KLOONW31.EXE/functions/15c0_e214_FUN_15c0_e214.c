
/* ==== FUN_15c0_e214 @ 15c0:e214 ==== 
 * signature: undefined __stdcall16far FUN_15c0_e214(uint param_1, long * param_2, undefined2 param_3)
 * body: 15c0:e214-15c0:e268
 */

void __stdcall16far FUN_15c0_e214(uint param_1,long *param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  
  if ((*param_2 != 0) || (param_1 != 0)) {
    puVar4 = FUN_15c0_f400('\x01',(int *)param_2,param_3);
    if (puVar4 != (uint *)0x0) {
      uVar3 = (undefined2)((ulong)*(undefined4 *)puVar4 >> 0x10);
      iVar2 = (int)*(undefined4 *)puVar4;
      uVar1 = *(undefined2 *)(iVar2 + 0xe);
      *(uint *)(iVar2 + 0xc) = param_1 & 0xc | *(uint *)(iVar2 + 0xc) & 0xfff3;
      *(undefined2 *)(iVar2 + 0xe) = uVar1;
    }
  }
  return;
}


