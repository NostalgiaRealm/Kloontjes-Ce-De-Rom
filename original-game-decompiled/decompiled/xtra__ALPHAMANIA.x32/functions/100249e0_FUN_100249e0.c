
/* ==== FUN_100249e0 @ 100249e0 ==== 
 * signature: HRESULT __stdcall FUN_100249e0(undefined4 param_1, undefined4 param_2, LPSTR param_3)
 * body: 100249e0-10024aea
 */

HRESULT FUN_100249e0(undefined4 param_1,undefined4 param_2,LPSTR param_3)

{
  HRESULT HVar1;
  int *unaff_EDI;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *local_558;
  int local_554 [63];
  WCHAR aWStack_458 [254];
  undefined1 auStack_25c [300];
  undefined1 auStack_130 [284];
  undefined4 uStack_14;
  LPCSTR pCStack_4;
  
  *param_3 = '\0';
  HVar1 = CoCreateInstance((IID *)&DAT_100338c8,(LPUNKNOWN)0x0,1,(IID *)&DAT_10033aa8,&local_558);
  if (-1 < HVar1) {
    piVar4 = local_554;
    HVar1 = (**(code **)*local_558)();
    if (-1 < HVar1) {
      MultiByteToWideChar(0,0,pCStack_4,-1,aWStack_458,0x104);
      piVar3 = (int *)0x0;
      HVar1 = (**(code **)(*unaff_EDI + 0x14))(unaff_EDI,aWStack_458);
      if (-1 < HVar1) {
        HVar1 = (**(code **)(*piVar3 + 0x4c))(piVar3,uStack_14,2);
        if (-1 < HVar1) {
          piVar2 = (int *)0x104;
          (**(code **)(*piVar3 + 0xc))(piVar3,&stack0xfffffa98,0x104,auStack_25c,1);
          HVar1 = (**(code **)(*piVar2 + 0x18))(piVar2,auStack_130,0x104);
          lstrcpyA(param_3,&stack0xfffffa98);
        }
      }
      (**(code **)(*local_558 + 8))(local_558);
    }
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  return HVar1;
}


