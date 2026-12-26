
/* ==== FUN_1018_02d0 @ 1018:02d0 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_02d0(undefined4 * param_1, uint * param_2)
 * body: 1018:02d0-1018:0308;1018:030a-1018:0339
 */

undefined2 __stdcall16far FUN_1018_02d0(undefined4 *param_1,uint *param_2)

{
  undefined2 unaff_SS;
  undefined4 *puVar1;
  undefined4 local_c;
  undefined2 local_6;
  uint local_4;
  
  local_4 = DAT_1628_26de;
  if (((*(char *)0x7814 == '\0') || (1 < *(int *)((int)*(undefined4 *)*(undefined4 *)0x779a + 4)))
     || ((int)DAT_1628_26de < 2)) {
    local_6 = 0;
  }
  else {
    local_6 = 1;
  }
  *param_2 = *param_2 & DAT_1628_26de;
  puVar1 = FUN_15d0_a538(*param_2,(undefined4 *)CONCAT22(unaff_SS,&local_c));
  *param_1 = *puVar1;
  *(undefined2 *)((undefined4 *)param_1 + 1) = *(undefined2 *)((undefined4 *)puVar1 + 1);
  return local_6;
}


