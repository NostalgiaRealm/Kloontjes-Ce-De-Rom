
/* ==== FUN_10f0_071e @ 10f0:071e ==== 
 * signature: undefined __stdcall16far FUN_10f0_071e(byte param_1, int param_2, undefined2 param_3)
 * body: 10f0:071e-10f0:07c9
 */

void __stdcall16far FUN_10f0_071e(byte param_1,int param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if ((param_1 == 0) || (*(int *)&DAT_1628_0404 != 0)) {
    if (*(byte *)(param_2 + 0x6f) != param_1) {
      *(byte *)(param_2 + 0x6f) = param_1;
      if (*(char *)(param_2 + 0x6e) != '\0') {
        SENDMESSAGE(unaff_CS,0,0,param_1,0x86);
        SENDMESSAGE(0x1778,0,0,0,0x85);
        if (((*(uint *)(param_2 + 0x7e) & 0xfff0) == 0) && (*(int *)(param_2 + 0x6c) != 2)) {
          FUN_1298_16e4((uint)param_1,CONCAT22(param_3,param_2));
        }
        if ((param_1 != 0) &&
           ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 0x82) + 0x13) & 0x80) != 0x80))
        {
          FUN_1560_0000();
        }
      }
    }
  }
  return;
}


