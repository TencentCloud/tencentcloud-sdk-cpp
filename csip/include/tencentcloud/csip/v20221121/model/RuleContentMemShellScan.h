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

#ifndef TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTMEMSHELLSCAN_H_
#define TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTMEMSHELLSCAN_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Csip
    {
        namespace V20221121
        {
            namespace Model
            {
                /**
                * 内存马扫描放行规则内容：5 个匹配字段的正则（空表示不限制该字段），字段间按 LogicalSymbol 组合；至少填写一个
                */
                class RuleContentMemShellScan : public AbstractModel
                {
                public:
                    RuleContentMemShellScan();
                    ~RuleContentMemShellScan() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>内存马扫描规则匹配字段逻辑符</p><p>枚举值：</p><ul><li>0： 表示and，已填写的正则全部命中</li><li>1： 表示or，已填写的正则任一命中</li></ul>
                     * @return LogicalSymbol <p>内存马扫描规则匹配字段逻辑符</p><p>枚举值：</p><ul><li>0： 表示and，已填写的正则全部命中</li><li>1： 表示or，已填写的正则任一命中</li></ul>
                     * 
                     */
                    int64_t GetLogicalSymbol() const;

                    /**
                     * 设置<p>内存马扫描规则匹配字段逻辑符</p><p>枚举值：</p><ul><li>0： 表示and，已填写的正则全部命中</li><li>1： 表示or，已填写的正则任一命中</li></ul>
                     * @param _logicalSymbol <p>内存马扫描规则匹配字段逻辑符</p><p>枚举值：</p><ul><li>0： 表示and，已填写的正则全部命中</li><li>1： 表示or，已填写的正则任一命中</li></ul>
                     * 
                     */
                    void SetLogicalSymbol(const int64_t& _logicalSymbol);

                    /**
                     * 判断参数 LogicalSymbol 是否已赋值
                     * @return LogicalSymbol 是否已赋值
                     * 
                     */
                    bool LogicalSymbolHasBeenSet() const;

                    /**
                     * 获取<p>类名匹配正则</p>
                     * @return ClassNameRegexp <p>类名匹配正则</p>
                     * 
                     */
                    std::string GetClassNameRegexp() const;

                    /**
                     * 设置<p>类名匹配正则</p>
                     * @param _classNameRegexp <p>类名匹配正则</p>
                     * 
                     */
                    void SetClassNameRegexp(const std::string& _classNameRegexp);

                    /**
                     * 判断参数 ClassNameRegexp 是否已赋值
                     * @return ClassNameRegexp 是否已赋值
                     * 
                     */
                    bool ClassNameRegexpHasBeenSet() const;

                    /**
                     * 获取<p>父类名匹配正则</p>
                     * @return SuperClassNameRegexp <p>父类名匹配正则</p>
                     * 
                     */
                    std::string GetSuperClassNameRegexp() const;

                    /**
                     * 设置<p>父类名匹配正则</p>
                     * @param _superClassNameRegexp <p>父类名匹配正则</p>
                     * 
                     */
                    void SetSuperClassNameRegexp(const std::string& _superClassNameRegexp);

                    /**
                     * 判断参数 SuperClassNameRegexp 是否已赋值
                     * @return SuperClassNameRegexp 是否已赋值
                     * 
                     */
                    bool SuperClassNameRegexpHasBeenSet() const;

                    /**
                     * 获取<p>继承的接口匹配正则</p>
                     * @return InterfacesRegexp <p>继承的接口匹配正则</p>
                     * 
                     */
                    std::string GetInterfacesRegexp() const;

                    /**
                     * 设置<p>继承的接口匹配正则</p>
                     * @param _interfacesRegexp <p>继承的接口匹配正则</p>
                     * 
                     */
                    void SetInterfacesRegexp(const std::string& _interfacesRegexp);

                    /**
                     * 判断参数 InterfacesRegexp 是否已赋值
                     * @return InterfacesRegexp 是否已赋值
                     * 
                     */
                    bool InterfacesRegexpHasBeenSet() const;

                    /**
                     * 获取<p>注释匹配正则</p>
                     * @return AnnotationsRegexp <p>注释匹配正则</p>
                     * 
                     */
                    std::string GetAnnotationsRegexp() const;

                    /**
                     * 设置<p>注释匹配正则</p>
                     * @param _annotationsRegexp <p>注释匹配正则</p>
                     * 
                     */
                    void SetAnnotationsRegexp(const std::string& _annotationsRegexp);

                    /**
                     * 判断参数 AnnotationsRegexp 是否已赋值
                     * @return AnnotationsRegexp 是否已赋值
                     * 
                     */
                    bool AnnotationsRegexpHasBeenSet() const;

                    /**
                     * 获取<p>所属类加载器</p>
                     * @return LoaderClassNameRegexp <p>所属类加载器</p>
                     * 
                     */
                    std::string GetLoaderClassNameRegexp() const;

                    /**
                     * 设置<p>所属类加载器</p>
                     * @param _loaderClassNameRegexp <p>所属类加载器</p>
                     * 
                     */
                    void SetLoaderClassNameRegexp(const std::string& _loaderClassNameRegexp);

                    /**
                     * 判断参数 LoaderClassNameRegexp 是否已赋值
                     * @return LoaderClassNameRegexp 是否已赋值
                     * 
                     */
                    bool LoaderClassNameRegexpHasBeenSet() const;

                private:

                    /**
                     * <p>内存马扫描规则匹配字段逻辑符</p><p>枚举值：</p><ul><li>0： 表示and，已填写的正则全部命中</li><li>1： 表示or，已填写的正则任一命中</li></ul>
                     */
                    int64_t m_logicalSymbol;
                    bool m_logicalSymbolHasBeenSet;

                    /**
                     * <p>类名匹配正则</p>
                     */
                    std::string m_classNameRegexp;
                    bool m_classNameRegexpHasBeenSet;

                    /**
                     * <p>父类名匹配正则</p>
                     */
                    std::string m_superClassNameRegexp;
                    bool m_superClassNameRegexpHasBeenSet;

                    /**
                     * <p>继承的接口匹配正则</p>
                     */
                    std::string m_interfacesRegexp;
                    bool m_interfacesRegexpHasBeenSet;

                    /**
                     * <p>注释匹配正则</p>
                     */
                    std::string m_annotationsRegexp;
                    bool m_annotationsRegexpHasBeenSet;

                    /**
                     * <p>所属类加载器</p>
                     */
                    std::string m_loaderClassNameRegexp;
                    bool m_loaderClassNameRegexpHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_CSIP_V20221121_MODEL_RULECONTENTMEMSHELLSCAN_H_
