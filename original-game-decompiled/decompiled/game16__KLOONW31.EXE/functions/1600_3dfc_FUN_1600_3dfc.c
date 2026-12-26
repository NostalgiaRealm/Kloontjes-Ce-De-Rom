
/* ==== FUN_1600_3dfc @ 1600:3dfc ==== 
 * signature: undefined2 __cdecl16far FUN_1600_3dfc(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 1600:3dfc-1600:3e1c;1600:3e1e-1600:3e30
 */

undefined2 __cdecl16far FUN_1600_3dfc(int param_1,undefined2 param_2,undefined4 *param_3)

{
  if (*(long *)(param_1 + 0x12) == -1) {
    return 0x50;
  }
  *param_3 = *(undefined4 *)(param_1 + 0xc);
  return 0;
}


