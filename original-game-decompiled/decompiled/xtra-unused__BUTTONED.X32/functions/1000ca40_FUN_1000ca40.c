
/* ==== FUN_1000ca40 @ 1000ca40 ==== 
 * signature: undefined __cdecl FUN_1000ca40(int * param_1)
 * body: 1000ca40-1000ca71
 */

void __cdecl FUN_1000ca40(int *param_1)

{
  int iVar1;
  undefined1 local_1;
  
  local_1 = 0;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,&local_1,1);
  if (iVar1 == 0) {
    cRam00000000 = '\x01' - ((char)((uint)param_1 >> 0x18) == '\0');
  }
  return;
}


