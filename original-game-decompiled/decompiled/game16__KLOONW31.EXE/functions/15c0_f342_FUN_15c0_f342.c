
/* ==== FUN_15c0_f342 @ 15c0:f342 ==== 
 * signature: undefined __stdcall16far FUN_15c0_f342(char param_1, byte param_2, int * param_3)
 * body: 15c0:f342-15c0:f37c;15c0:f37e-15c0:f3a7
 */

void __stdcall16far FUN_15c0_f342(char param_1,byte param_2,int *param_3)

{
  ulong *puVar1;
  long lVar2;
  int iVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  puVar5 = FUN_15c0_f400('\x01',(int *)param_3,(int)((ulong)param_3 >> 0x10));
  if ((int)((ulong)puVar5 >> 0x10) != 0 || (uint *)puVar5 != (uint *)0x0) {
    if (param_1 != '\0') {
      puVar1 = (ulong *)((int)*(undefined4 *)puVar5 + 0xc);
      *puVar1 = *puVar1 | 1LL << (param_2 & 0x1f);
      return;
    }
    lVar2 = 1LL << (param_2 & 0x1f);
    uVar4 = (undefined2)((ulong)*(undefined4 *)puVar5 >> 0x10);
    iVar3 = (int)*(undefined4 *)puVar5;
    puVar5 = (uint *)(iVar3 + 0xc);
    *puVar5 = *puVar5 & ~(uint)lVar2;
    puVar5 = (uint *)(iVar3 + 0xe);
    *puVar5 = *puVar5 & ~(uint)((ulong)lVar2 >> 0x10);
  }
  return;
}


