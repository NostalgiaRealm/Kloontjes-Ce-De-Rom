
/* ==== FUN_14f0_086c @ 14f0:086c ==== 
 * signature: undefined2 __stdcall16far FUN_14f0_086c(int param_1, int param_2)
 * body: 14f0:086c-14f0:087e;14f0:0880-14f0:08af
 */

undefined2 __stdcall16far FUN_14f0_086c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0) {
    return 0xffff;
  }
  uVar1 = *(undefined4 *)
           *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0xbce2 + param_2 * 0x16 + 0x1a);
  return *(undefined2 *)((int)uVar1 + param_1 * 0xe + 0x18);
}


