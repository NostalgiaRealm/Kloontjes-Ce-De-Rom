
/* ==== FUN_1040_0330 @ 1040:0330 ==== 
 * signature: undefined __stdcall16far FUN_1040_0330(int * param_1, undefined2 param_2)
 * body: 1040:0330-1040:0398
 */

void __stdcall16far FUN_1040_0330(int *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  long local_12;
  long local_e;
  long local_a;
  long local_6;
  
  if ((DAT_1628_285a == '\0') &&
     (uVar1 = (undefined2)((ulong)DAT_1628_2592 >> 0x10), *(long *)((int)DAT_1628_2592 + 0x7f4) != 0
     )) {
    local_12 = (long)*param_1;
    local_e = (long)param_1[1];
    local_a = (long)param_1[2];
    local_6 = (long)param_1[3];
    FUN_1510_0344((long *)CONCAT22(unaff_SS,&local_12),
                  (int *)*(undefined4 *)((int)DAT_1628_2592 + 0x7f4));
  }
  return;
}


