
/* ==== FUN_1080_0c04 @ 1080:0c04 ==== 
 * signature: ulong __stdcall16far FUN_1080_0c04(long param_1, long * param_2)
 * body: 1080:0c04-1080:0c80;1080:0c82-1080:0ca4
 */

ulong __stdcall16far FUN_1080_0c04(long param_1,long *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  ulong uVar6;
  ulong local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  plVar3 = (long *)param_2;
  if (plVar3[1] != 0) {
    FUN_15c8_b2c4((long *)CONCAT22(unaff_SS,&local_6),(long *)CONCAT22(unaff_SS,&local_a),param_1,
                  param_2);
    return CONCAT22(local_4,local_6);
  }
  if (plVar3[2] != 0) {
    local_4 = *(undefined2 *)((int)plVar3 + 10);
    local_a = 0xffffffff;
    puVar1 = (undefined2 *)((int)**(undefined4 **)(plVar3 + 2) + 0x28);
    uVar5 = (*(code *)*puVar1)();
    iVar2 = FUN_1410_0000((int)uVar5,(int)((ulong)uVar5 >> 0x10));
    *(int *)(plVar3 + 9) = iVar2;
    return local_a;
  }
  if (*param_2 != 0) {
    uVar6 = FUN_15d0_1972(param_1,*param_2);
    return uVar6;
  }
  return 0;
}


