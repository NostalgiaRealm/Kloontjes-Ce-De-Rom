
/* ==== FUN_12e8_0238 @ 12e8:0238 ==== 
 * signature: undefined2 __stdcall16far FUN_12e8_0238(int param_1, int * param_2, undefined2 param_3)
 * body: 12e8:0238-12e8:029d
 */

undefined2 __stdcall16far FUN_12e8_0238(int param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  ulong *puVar2;
  
  puVar2 = FUN_10b0_082c(param_1,0x53545223);
  iVar1 = (int)((ulong)puVar2 >> 0x10);
  *param_2 = (int)(ulong *)puVar2;
  param_2[1] = iVar1;
  if (iVar1 != 0 || *param_2 != 0) {
    *(ulong *)(param_2 + 2) =
         CONCAT22((int)((ulong)**(undefined4 **)param_2 >> 0x10),(int)**(undefined4 **)param_2 + 2);
    iVar1 = *(int *)**(undefined4 **)param_2;
    param_2[4] = iVar1;
    return (int)CONCAT31((uint3)(byte)((uint)iVar1 >> 8),1);
  }
  (param_2 + 2)[0] = 0;
  (param_2 + 2)[1] = 0;
  param_2[4] = 0;
  return 0;
}


