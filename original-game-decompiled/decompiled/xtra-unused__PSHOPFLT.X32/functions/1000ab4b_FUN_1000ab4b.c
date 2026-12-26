
/* ==== FUN_1000ab4b @ 1000ab4b ==== 
 * signature: ulonglong __cdecl FUN_1000ab4b(ushort * param_1, undefined2 * param_2)
 * body: 1000ab4b-1000ad28
 */

/* WARNING: Removing unreachable block (ram,0x1000ac62) */
/* WARNING: Removing unreachable block (ram,0x1000ac8a) */
/* WARNING: Removing unreachable block (ram,0x1000ac9b) */
/* WARNING: Removing unreachable block (ram,0x1000ac73) */

ulonglong __cdecl FUN_1000ab4b(ushort *param_1,undefined2 *param_2)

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


