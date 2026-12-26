
/* ==== FUN_10006092 @ 10006092 ==== 
 * signature: SIZE_T __stdcall FUN_10006092(void)
 * body: 10006092-100060be
 */

SIZE_T FUN_10006092(void)

{
  _MEMORYSTATUS local_28;
  
  local_28.dwLength = 0x20;
  GlobalMemoryStatus(&local_28);
  return local_28.dwAvailVirtual;
}


