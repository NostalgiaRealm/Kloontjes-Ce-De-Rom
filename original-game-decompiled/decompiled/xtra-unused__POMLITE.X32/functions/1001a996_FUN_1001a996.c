
/* ==== FUN_1001a996 @ 1001a996 ==== 
 * signature: LPSTR __thiscall FUN_1001a996(void * this, undefined4 param_1, ushort param_2)
 * body: 1001a996-1001aa15
 */

LPSTR __thiscall FUN_1001a996(void *this,undefined4 param_1,ushort param_2)

{
  HICON pHVar1;
  BOOL BVar2;
  LPSTR pCVar3;
  undefined4 local_5c [8];
  undefined4 local_3c;
  LPCSTR local_34;
  tagWNDCLASSA local_2c;
  
  pHVar1 = LoadIconA(DAT_10021e48,(LPCSTR)(uint)param_2);
  if (pHVar1 != (HICON)0x0) {
    FUN_1000be6c(local_5c,0,0x30);
    local_3c = param_1;
    (**(code **)(*(int *)this + 0x38))(local_5c);
    if (((local_34 != (LPCSTR)0x0) &&
        (BVar2 = GetClassInfoA(DAT_10021e44,local_34,&local_2c), BVar2 != 0)) &&
       (pHVar1 != local_2c.hIcon)) {
      pCVar3 = FUN_1001460b(local_2c.style,local_2c.hCursor,local_2c.hbrBackground,pHVar1);
      return pCVar3;
    }
  }
  return (LPSTR)0x0;
}


