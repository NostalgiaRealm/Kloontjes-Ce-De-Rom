
/* ==== FUN_1018_05fe @ 1018:05fe ==== 
 * signature: undefined __stdcall16far FUN_1018_05fe(undefined2 * param_1, undefined2 param_2)
 * body: 1018:05fe-1018:0673
 */

void __stdcall16far FUN_1018_05fe(undefined2 *param_1,undefined2 param_2)

{
  ulong *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (ulong *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x1c);
  *(undefined2 *)((int)*puVar1 + 2) = *param_1;
  *(undefined2 *)((int)*puVar1 + 4) = param_1[1];
  *(undefined2 *)((int)*puVar1 + 6) = param_1[2];
  *(undefined2 *)((int)*puVar1 + 8) = param_1[3];
  FUN_1010_0522(puVar1);
  FUN_1010_0aae(*(undefined4 *)&DAT_1628_2b18);
  return;
}


