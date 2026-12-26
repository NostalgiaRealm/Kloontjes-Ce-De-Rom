
/* ==== FUN_1010_0708 @ 1010:0708 ==== 
 * signature: undefined __stdcall16far FUN_1010_0708(ulong * param_1, ulong * param_2, ulong * param_3)
 * body: 1010:0708-1010:0772
 */

void __stdcall16far FUN_1010_0708(ulong *param_1,ulong *param_2,ulong *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong *puVar4;
  
  if (*(int *)((int)*param_3 + 10) == DAT_1628_0f9a) {
    uVar1 = *(undefined2 *)((int)(ulong *)param_3 + 2);
    uVar2 = *(undefined4 *)((int)*param_3 + 2);
    uVar3 = *(undefined4 *)((int)*param_3 + 6);
    puVar4 = (ulong *)FUN_1060_03fe((int)uVar3,(int)((ulong)uVar3 >> 0x10),(int)uVar2,
                                    (int)((ulong)uVar2 >> 0x10));
    FUN_1010_094a(param_1,param_2,puVar4);
    FUN_1060_081e(puVar4);
    return;
  }
  FUN_1010_094a(param_1,param_2,param_3);
  return;
}


