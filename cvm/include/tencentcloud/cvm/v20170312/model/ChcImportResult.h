/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_CVM_V20170312_MODEL_CHCIMPORTRESULT_H_
#define TENCENTCLOUD_CVM_V20170312_MODEL_CHCIMPORTRESULT_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cvm
    {
        namespace V20170312
        {
            namespace Model
            {
                /**
                * 单个 CHC 导入任务结果详情
                */
                class ChcImportResult : public AbstractModel
                {
                public:
                    ChcImportResult();
                    ~ChcImportResult() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>服务器设备序列号</p>
                     * @return SerialNumber <p>服务器设备序列号</p>
                     * 
                     */
                    std::string GetSerialNumber() const;

                    /**
                     * 设置<p>服务器设备序列号</p>
                     * @param _serialNumber <p>服务器设备序列号</p>
                     * 
                     */
                    void SetSerialNumber(const std::string& _serialNumber);

                    /**
                     * 判断参数 SerialNumber 是否已赋值
                     * @return SerialNumber 是否已赋值
                     * 
                     */
                    bool SerialNumberHasBeenSet() const;

                    /**
                     * 获取<p>CHC 唯一标识</p><p>仅当成功导入后值不为空</p>
                     * @return ChcId <p>CHC 唯一标识</p><p>仅当成功导入后值不为空</p>
                     * 
                     */
                    std::string GetChcId() const;

                    /**
                     * 设置<p>CHC 唯一标识</p><p>仅当成功导入后值不为空</p>
                     * @param _chcId <p>CHC 唯一标识</p><p>仅当成功导入后值不为空</p>
                     * 
                     */
                    void SetChcId(const std::string& _chcId);

                    /**
                     * 判断参数 ChcId 是否已赋值
                     * @return ChcId 是否已赋值
                     * 
                     */
                    bool ChcIdHasBeenSet() const;

                    /**
                     * 获取<p>服务器导入结果</p><p>枚举值：</p><ul><li>SUCCESS： 导入成功</li><li>FAILED： 导入失败</li><li>UNKNOWN： 未知异常，请联系技术支持</li></ul>
                     * @return Result <p>服务器导入结果</p><p>枚举值：</p><ul><li>SUCCESS： 导入成功</li><li>FAILED： 导入失败</li><li>UNKNOWN： 未知异常，请联系技术支持</li></ul>
                     * 
                     */
                    std::string GetResult() const;

                    /**
                     * 设置<p>服务器导入结果</p><p>枚举值：</p><ul><li>SUCCESS： 导入成功</li><li>FAILED： 导入失败</li><li>UNKNOWN： 未知异常，请联系技术支持</li></ul>
                     * @param _result <p>服务器导入结果</p><p>枚举值：</p><ul><li>SUCCESS： 导入成功</li><li>FAILED： 导入失败</li><li>UNKNOWN： 未知异常，请联系技术支持</li></ul>
                     * 
                     */
                    void SetResult(const std::string& _result);

                    /**
                     * 判断参数 Result 是否已赋值
                     * @return Result 是否已赋值
                     * 
                     */
                    bool ResultHasBeenSet() const;

                    /**
                     * 获取<p>导入错误码</p><p>枚举值：</p><ul><li>SN_NOT_FOUND_IN_CMDB： 该设备 SN 在 CMDB 中未找到，请确认设备已完成上架</li><li>INVALID_BUSINESS_MODULE： 该设备所属业务模块不正确，请确认设备已完成上架</li><li>SN_ALREADY_EXISTS： 该设备 SN 已导入，请勿重复操作</li></ul><p>仅当导入任务失败时值不为空；当 Result=UNKNOWN 时为空字符串</p>
                     * @return ErrorCode <p>导入错误码</p><p>枚举值：</p><ul><li>SN_NOT_FOUND_IN_CMDB： 该设备 SN 在 CMDB 中未找到，请确认设备已完成上架</li><li>INVALID_BUSINESS_MODULE： 该设备所属业务模块不正确，请确认设备已完成上架</li><li>SN_ALREADY_EXISTS： 该设备 SN 已导入，请勿重复操作</li></ul><p>仅当导入任务失败时值不为空；当 Result=UNKNOWN 时为空字符串</p>
                     * 
                     */
                    std::string GetErrorCode() const;

                    /**
                     * 设置<p>导入错误码</p><p>枚举值：</p><ul><li>SN_NOT_FOUND_IN_CMDB： 该设备 SN 在 CMDB 中未找到，请确认设备已完成上架</li><li>INVALID_BUSINESS_MODULE： 该设备所属业务模块不正确，请确认设备已完成上架</li><li>SN_ALREADY_EXISTS： 该设备 SN 已导入，请勿重复操作</li></ul><p>仅当导入任务失败时值不为空；当 Result=UNKNOWN 时为空字符串</p>
                     * @param _errorCode <p>导入错误码</p><p>枚举值：</p><ul><li>SN_NOT_FOUND_IN_CMDB： 该设备 SN 在 CMDB 中未找到，请确认设备已完成上架</li><li>INVALID_BUSINESS_MODULE： 该设备所属业务模块不正确，请确认设备已完成上架</li><li>SN_ALREADY_EXISTS： 该设备 SN 已导入，请勿重复操作</li></ul><p>仅当导入任务失败时值不为空；当 Result=UNKNOWN 时为空字符串</p>
                     * 
                     */
                    void SetErrorCode(const std::string& _errorCode);

                    /**
                     * 判断参数 ErrorCode 是否已赋值
                     * @return ErrorCode 是否已赋值
                     * 
                     */
                    bool ErrorCodeHasBeenSet() const;

                    /**
                     * 获取<p>导入错误信息</p><p>与错误码一一对应，人工可读信息</p>
                     * @return ErrorMsg <p>导入错误信息</p><p>与错误码一一对应，人工可读信息</p>
                     * 
                     */
                    std::string GetErrorMsg() const;

                    /**
                     * 设置<p>导入错误信息</p><p>与错误码一一对应，人工可读信息</p>
                     * @param _errorMsg <p>导入错误信息</p><p>与错误码一一对应，人工可读信息</p>
                     * 
                     */
                    void SetErrorMsg(const std::string& _errorMsg);

                    /**
                     * 判断参数 ErrorMsg 是否已赋值
                     * @return ErrorMsg 是否已赋值
                     * 
                     */
                    bool ErrorMsgHasBeenSet() const;

                private:

                    /**
                     * <p>服务器设备序列号</p>
                     */
                    std::string m_serialNumber;
                    bool m_serialNumberHasBeenSet;

                    /**
                     * <p>CHC 唯一标识</p><p>仅当成功导入后值不为空</p>
                     */
                    std::string m_chcId;
                    bool m_chcIdHasBeenSet;

                    /**
                     * <p>服务器导入结果</p><p>枚举值：</p><ul><li>SUCCESS： 导入成功</li><li>FAILED： 导入失败</li><li>UNKNOWN： 未知异常，请联系技术支持</li></ul>
                     */
                    std::string m_result;
                    bool m_resultHasBeenSet;

                    /**
                     * <p>导入错误码</p><p>枚举值：</p><ul><li>SN_NOT_FOUND_IN_CMDB： 该设备 SN 在 CMDB 中未找到，请确认设备已完成上架</li><li>INVALID_BUSINESS_MODULE： 该设备所属业务模块不正确，请确认设备已完成上架</li><li>SN_ALREADY_EXISTS： 该设备 SN 已导入，请勿重复操作</li></ul><p>仅当导入任务失败时值不为空；当 Result=UNKNOWN 时为空字符串</p>
                     */
                    std::string m_errorCode;
                    bool m_errorCodeHasBeenSet;

                    /**
                     * <p>导入错误信息</p><p>与错误码一一对应，人工可读信息</p>
                     */
                    std::string m_errorMsg;
                    bool m_errorMsgHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CVM_V20170312_MODEL_CHCIMPORTRESULT_H_
