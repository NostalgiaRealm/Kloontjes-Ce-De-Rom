
/* ==== FUN_1398_0086 @ 1398:0086 ==== 
 * signature: undefined __stdcall16far FUN_1398_0086(ulong * param_1, undefined2 param_2, int * param_3, undefined2 param_4, long param_5)
 * body: 1398:0086-1398:00f4
 */

void __stdcall16far
FUN_1398_0086(ulong *param_1,undefined2 param_2,int *param_3,undefined2 param_4,long param_5)

{
  ulong uVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_5 != 0) {
    *param_1 = 0x8000;
    do {
      puVar3 = FUN_1068_05e8(1,*param_1);
      iVar2 = (int)((ulong)puVar3 >> 0x10);
      *param_3 = (int)(uint *)puVar3;
      param_3[1] = iVar2;
      if (iVar2 != 0 || *param_3 != 0) break;
      uVar1 = *param_1;
      *param_1 = (long)uVar1 >> 1;
    } while (0 < (long)uVar1 >> 1);
    *(undefined4 *)((int)param_5 + 0x124) = *(undefined4 *)param_3;
  }
  return;
}


