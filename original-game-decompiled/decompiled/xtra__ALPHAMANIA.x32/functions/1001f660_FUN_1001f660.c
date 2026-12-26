
/* ==== FUN_1001f660 @ 1001f660 ==== 
 * signature: LPSTR __thiscall FUN_1001f660(void * this, UINT param_1, int * param_2)
 * body: 1001f660-1001f6b8
 */

LPSTR __thiscall FUN_1001f660(void *this,UINT param_1,int *param_2)

{
  LPSTR lpBuffer;
  int iVar1;
  LPSTR pCVar2;
  
  FUN_10020240(this);
  lpBuffer = (LPSTR)FUN_1001fcf0(this,0xff,param_2);
  pCVar2 = lpBuffer;
  if (*param_2 == 0) {
    iVar1 = LoadStringA(*(HINSTANCE *)this,param_1,lpBuffer,0xff);
    if (iVar1 == 0) {
      pCVar2 = (LPSTR)0x0;
      *param_2 = -0x131;
      FUN_1001fd20(this,lpBuffer);
    }
  }
  FUN_10020260((int)this);
  return pCVar2;
}


