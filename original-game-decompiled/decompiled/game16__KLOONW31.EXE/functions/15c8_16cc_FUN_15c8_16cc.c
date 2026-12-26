
/* ==== FUN_15c8_16cc @ 15c8:16cc ==== 
 * signature: int __stdcall16far FUN_15c8_16cc(long * param_1, undefined4 * param_2)
 * body: 15c8:16cc-15c8:177c
 */

int __stdcall16far FUN_15c8_16cc(long *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  long lVar3;
  long *plVar4;
  undefined4 *local_e;
  long local_a;
  int *local_6;
  
  iVar2 = 0x10;
  local_6 = (int *)*param_2;
  uVar1 = FUN_15c0_f1c4((undefined4 **)CONCAT22(unaff_SS,&local_e),local_6);
  if (((char)uVar1 != '\0') &&
     (lVar3 = FUN_1410_0290(*(long *)((int *)local_6 + 2),0x6564694d,param_1), lVar3 != -1)) {
    plVar4 = param_1;
    local_a = lVar3;
    local_6 = (int *)FUN_1068_03d0(local_e);
    iVar2 = FUN_1410_0316((long)local_6,lVar3,plVar4);
    if (iVar2 == 0) {
      FUN_1010_03d6((int *)0x0,0,(undefined2 *)local_e);
      iVar2 = FUN_1410_03d0((long)local_6,(undefined2 *)*local_e,param_1);
      FUN_1010_0404();
      if (iVar2 == 0) {
        iVar2 = FUN_1410_04b2(param_1);
      }
    }
  }
  return iVar2;
}


