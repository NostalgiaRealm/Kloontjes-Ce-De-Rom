
/* ==== FUN_0042a688 @ 0042a688 ==== 
 * signature: undefined4 __stdcall FUN_0042a688(short param_1, int param_2, int param_3)
 * body: 0042a688-0042a6cf
 */

undefined4 FUN_0042a688(short param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *extraout_EAX;
  undefined4 uVar2;
  
  FUN_004dfe9e(0x57494e44,param_1);
  puVar1 = (undefined4 *)*extraout_EAX;
  uVar2 = FUN_004fcbe1((HWND)0x0,param_2,puVar1,(byte *)((int)puVar1 + 0x12),
                       *(byte *)((int)puVar1 + 10),*(ushort *)(puVar1 + 2),param_3,
                       *(undefined1 *)(puVar1 + 3),*(undefined4 *)((int)puVar1 + 0xe));
  FUN_004e0a8f((int)extraout_EAX);
  return uVar2;
}


