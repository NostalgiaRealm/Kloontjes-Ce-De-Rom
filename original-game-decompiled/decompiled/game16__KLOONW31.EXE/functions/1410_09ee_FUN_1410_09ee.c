
/* ==== FUN_1410_09ee @ 1410:09ee ==== 
 * signature: ulong __stdcall16far FUN_1410_09ee(long * param_1)
 * body: 1410:09ee-1410:0a0c;1410:0a0e-1410:0a58;1410:0a5a-1410:0a78
 */

ulong __stdcall16far FUN_1410_09ee(long *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  if (plVar3[1] != 0) {
    return CONCAT22(*(undefined2 *)((int)plVar3 + 0x22),(int)plVar3[8]);
  }
  if (plVar3[2] != 0) {
    puVar1 = (undefined2 *)((int)**(undefined4 **)(plVar3 + 2) + 0x20);
    uVar5 = (*(code *)*puVar1)();
    iVar2 = FUN_1410_0000((int)uVar5,(int)((ulong)uVar5 >> 0x10));
    *(int *)(plVar3 + 9) = iVar2;
    return 0xffffffff;
  }
  if (*param_1 != 0) {
    uVar6 = FUN_15d0_1374((int)*param_1,(int)((ulong)*param_1 >> 0x10));
    return uVar6;
  }
  return 0;
}


