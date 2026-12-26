
/* ==== FUN_1000a952 @ 1000a952 ==== 
 * signature: ulonglong __cdecl FUN_1000a952(ushort * param_1, undefined2 * param_2)
 * body: 1000a952-1000ab4a
 */

/* WARNING: Removing unreachable block (ram,0x1000aa90) */
/* WARNING: Removing unreachable block (ram,0x1000aab8) */
/* WARNING: Removing unreachable block (ram,0x1000aac9) */
/* WARNING: Removing unreachable block (ram,0x1000aaa1) */

ulonglong __cdecl FUN_1000a952(ushort *param_1,undefined2 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  FUN_1000a2f7(*param_1);
  FUN_1000a2f7(param_1[1]);
  FUN_1000a2f7(param_1[2]);
  lVar1 = FUN_1000a325();
  *param_2 = (short)lVar1;
  lVar1 = FUN_1000a325();
  param_2[1] = (short)lVar1;
  uVar2 = FUN_1000a325();
  param_2[2] = (short)uVar2;
  return uVar2 & 0xffffffff00000000;
}


