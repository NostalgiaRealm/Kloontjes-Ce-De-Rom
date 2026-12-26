
/* ==== FUN_1350_0c4a @ 1350:0c4a ==== 
 * signature: undefined __stdcall16far FUN_1350_0c4a(undefined4 param_1, ulong * param_2)
 * body: 1350:0c4a-1350:0ca1
 */

void __stdcall16far FUN_1350_0c4a(undefined4 param_1,ulong *param_2)

{
  undefined2 unaff_SS;
  undefined2 local_a [4];
  
  if ((*(int *)((int)*param_2 + 10) != *(int *)&DAT_1628_0f98) &&
     (*(int *)((int)*param_2 + 10) != *(int *)&DAT_1628_0f9a)) {
    FUN_1010_0600((undefined2 *)CONCAT22(unaff_SS,local_a),param_2);
    FUN_1010_0522(param_2);
  }
  FUN_1068_0158((int)param_1,(int)((ulong)param_1 >> 0x10),
                (int *)CONCAT22((int)(*param_2 >> 0x10),(int *)((int)*param_2 + 2)));
  return;
}


