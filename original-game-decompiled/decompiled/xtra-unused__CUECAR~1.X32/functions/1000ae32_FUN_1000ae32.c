
/* ==== FUN_1000ae32 @ 1000ae32 ==== 
 * signature: CObject * __cdecl FUN_1000ae32(CRuntimeClass * param_1, CObject * param_2)
 * body: 1000ae32-1000ae4f
 */

CObject * __cdecl FUN_1000ae32(CRuntimeClass *param_1,CObject *param_2)

{
  int iVar1;
  
  if ((param_2 != (CObject *)0x0) && (iVar1 = CObject::IsKindOf(param_2,param_1), iVar1 != 0)) {
    return param_2;
  }
  return (CObject *)0x0;
}


