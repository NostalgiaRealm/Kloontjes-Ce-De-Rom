
/* ==== FUN_15f0_7f7e @ 15f0:7f7e ==== 
 * signature: undefined2 __stdcall16far FUN_15f0_7f7e(int param_1)
 * body: 15f0:7f7e-15f0:7fbd
 */

undefined2 __stdcall16far FUN_15f0_7f7e(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbd26 >> 0x10);
  iVar1 = (int)*(undefined4 *)*(undefined4 *)0xbd26;
  return *(undefined2 *)
          ((int)*(undefined4 *)*(undefined4 *)0xbcea +
           *(int *)(*(int *)(iVar1 + 0x4a) + iVar1 + param_1 * 0x2a) * 0xe + 0x18);
}


