
/* ==== FUN_00439114 @ 00439114 ==== 
 * signature: undefined __stdcall FUN_00439114(int param_1)
 * body: 00439114-00439146
 */

void FUN_00439114(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  
  FUN_00438b3b(param_1,0,'\0');
  uVar1 = 6;
  do {
    FUN_00438b3b(param_1,uVar1,'\0');
    uVar2 = uVar1 + 1;
    FUN_0043903e(param_1,uVar1,0);
    uVar1 = uVar2;
  } while ((short)uVar2 < 0x7e);
  return;
}


