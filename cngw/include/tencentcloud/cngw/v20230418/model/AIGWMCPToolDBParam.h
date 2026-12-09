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

#ifndef TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLDBPARAM_H_
#define TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLDBPARAM_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Cngw
    {
        namespace V20230418
        {
            namespace Model
            {
                /**
                * AI网关数据库 MCP 工具执行参数
                */
                class AIGWMCPToolDBParam : public AbstractModel
                {
                public:
                    AIGWMCPToolDBParam();
                    ~AIGWMCPToolDBParam() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>参数名</p>
                     * @return Name <p>参数名</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>参数名</p>
                     * @param _name <p>参数名</p>
                     * 
                     */
                    void SetName(const std::string& _name);

                    /**
                     * 判断参数 Name 是否已赋值
                     * @return Name 是否已赋值
                     * 
                     */
                    bool NameHasBeenSet() const;

                    /**
                     * 获取<p>参数数据类型</p>
                     * @return Type <p>参数数据类型</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>参数数据类型</p>
                     * @param _type <p>参数数据类型</p>
                     * 
                     */
                    void SetType(const std::string& _type);

                    /**
                     * 判断参数 Type 是否已赋值
                     * @return Type 是否已赋值
                     * 
                     */
                    bool TypeHasBeenSet() const;

                    /**
                     * 获取<p>参数槽位类型</p>
                     * @return Slot <p>参数槽位类型</p>
                     * 
                     */
                    std::string GetSlot() const;

                    /**
                     * 设置<p>参数槽位类型</p>
                     * @param _slot <p>参数槽位类型</p>
                     * 
                     */
                    void SetSlot(const std::string& _slot);

                    /**
                     * 判断参数 Slot 是否已赋值
                     * @return Slot 是否已赋值
                     * 
                     */
                    bool SlotHasBeenSet() const;

                    /**
                     * 获取<p>占位符顺序</p>
                     * @return Ordinal <p>占位符顺序</p>
                     * 
                     */
                    int64_t GetOrdinal() const;

                    /**
                     * 设置<p>占位符顺序</p>
                     * @param _ordinal <p>占位符顺序</p>
                     * 
                     */
                    void SetOrdinal(const int64_t& _ordinal);

                    /**
                     * 判断参数 Ordinal 是否已赋值
                     * @return Ordinal 是否已赋值
                     * 
                     */
                    bool OrdinalHasBeenSet() const;

                    /**
                     * 获取<p>limit 槽位的默认值</p>
                     * @return Default <p>limit 槽位的默认值</p>
                     * 
                     */
                    int64_t GetDefault() const;

                    /**
                     * 设置<p>limit 槽位的默认值</p>
                     * @param _default <p>limit 槽位的默认值</p>
                     * 
                     */
                    void SetDefault(const int64_t& _default);

                    /**
                     * 判断参数 Default 是否已赋值
                     * @return Default 是否已赋值
                     * 
                     */
                    bool DefaultHasBeenSet() const;

                private:

                    /**
                     * <p>参数名</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>参数数据类型</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>参数槽位类型</p>
                     */
                    std::string m_slot;
                    bool m_slotHasBeenSet;

                    /**
                     * <p>占位符顺序</p>
                     */
                    int64_t m_ordinal;
                    bool m_ordinalHasBeenSet;

                    /**
                     * <p>limit 槽位的默认值</p>
                     */
                    int64_t m_default;
                    bool m_defaultHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CNGW_V20230418_MODEL_AIGWMCPTOOLDBPARAM_H_
