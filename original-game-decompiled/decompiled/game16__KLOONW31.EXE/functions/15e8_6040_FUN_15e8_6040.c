
/* ==== FUN_15e8_6040 @ 15e8:6040 ==== 
 * signature: uint __stdcall16far FUN_15e8_6040(char param_1, uint param_2, int * param_3, undefined2 param_4)
 * body: 15e8:6040-15e8:60ea
 */

uint __stdcall16far FUN_15e8_6040(char param_1,uint param_2,int *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  int iVar2;
  long local_e;
  long local_a;
  uint *local_6;
  
  do {
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_e));
    if (local_e == 0) {
      return param_2;
    }
    if ((local_e != 8) || (local_a < 0x2b)) {
      iVar2 = 3;
      goto code_r0x15e860df;
    }
    local_6 = FUN_15e8_b068((uint *)0x0,'\x01',(uint)local_a,(int *)CONCAT22(param_4,param_3));
    uVar1 = (undefined2)((ulong)local_6 >> 0x10);
    if (local_6 == (uint *)0x0) {
      iVar2 = 1;
      goto code_r0x15e860df;
    }
    if ((*(long *)local_6 != 2) && (param_1 == '\0')) {
      iVar2 = 6;
      goto code_r0x15e860df;
    }
    local_6[0] = 4;
    local_6[1] = 0;
    ((uint *)local_6)[2] = param_2;
    ((uint *)local_6)[3] = (int)param_2 >> 0xf;
    param_2 = param_2 + 1;
    FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_e));
    if (local_e == 0) {
      return param_2;
    }
  } while ((local_e == 8) && (local_a == 1));
  iVar2 = 5;
code_r0x15e860df:
  FUN_15e8_97c4(iVar2);
  return param_2;
}


