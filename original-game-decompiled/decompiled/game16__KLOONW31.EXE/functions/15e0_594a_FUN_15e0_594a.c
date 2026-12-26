
/* ==== FUN_15e0_594a @ 15e0:594a ==== 
 * signature: long * __stdcall16far FUN_15e0_594a(long param_1, undefined4 param_2, undefined2 * param_3)
 * body: 15e0:594a-15e0:59a9
 */

long * __stdcall16far FUN_15e0_594a(long param_1,undefined4 param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  long *local_6;
  
  local_6 = (long *)0x0;
  if (0x45a < *(int *)((int)param_2 + 8)) {
    local_6 = FUN_1178_0ccc(1,param_1,0x46586d70,param_3);
    *(undefined2 *)0x4656 = 0;
    iVar1 = FUN_1198_05ae('\x01',(undefined2 *)local_6);
    if (iVar1 != 0) {
      FUN_1068_03a2(1,(long *)&local_6,unaff_SS);
    }
  }
  return local_6;
}


