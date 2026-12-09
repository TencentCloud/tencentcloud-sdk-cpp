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

#ifndef TENCENTCLOUD_SCF_V20180416_MODEL_LISTVERSIONBYFUNCTIONREQUEST_H_
#define TENCENTCLOUD_SCF_V20180416_MODEL_LISTVERSIONBYFUNCTIONREQUEST_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/AbstractModel.h>


namespace TencentCloud
{
    namespace Scf
    {
        namespace V20180416
        {
            namespace Model
            {
                /**
                * ListVersionByFunction请求参数结构体
                */
                class ListVersionByFunctionRequest : public AbstractModel
                {
                public:
                    ListVersionByFunctionRequest();
                    ~ListVersionByFunctionRequest() = default;
                    std::string ToJsonString() const;


                    /**
                     * 获取<p>函数名</p>
                     * @return FunctionName <p>函数名</p>
                     * 
                     */
                    std::string GetFunctionName() const;

                    /**
                     * 设置<p>函数名</p>
                     * @param _functionName <p>函数名</p>
                     * 
                     */
                    void SetFunctionName(const std::string& _functionName);

                    /**
                     * 判断参数 FunctionName 是否已赋值
                     * @return FunctionName 是否已赋值
                     * 
                     */
                    bool FunctionNameHasBeenSet() const;

                    /**
                     * 获取<p>函数所在命名空间</p>
                     * @return Namespace <p>函数所在命名空间</p>
                     * 
                     */
                    std::string GetNamespace() const;

                    /**
                     * 设置<p>函数所在命名空间</p>
                     * @param _namespace <p>函数所在命名空间</p>
                     * 
                     */
                    void SetNamespace(const std::string& _namespace);

                    /**
                     * 判断参数 Namespace 是否已赋值
                     * @return Namespace 是否已赋值
                     * 
                     */
                    bool NamespaceHasBeenSet() const;

                    /**
                     * 获取<p>数据偏移量，取值为非负整数，默认值为 0。</p>
                     * @return Offset <p>数据偏移量，取值为非负整数，默认值为 0。</p>
                     * 
                     */
                    uint64_t GetOffset() const;

                    /**
                     * 设置<p>数据偏移量，取值为非负整数，默认值为 0。</p>
                     * @param _offset <p>数据偏移量，取值为非负整数，默认值为 0。</p>
                     * 
                     */
                    void SetOffset(const uint64_t& _offset);

                    /**
                     * 判断参数 Offset 是否已赋值
                     * @return Offset 是否已赋值
                     * 
                     */
                    bool OffsetHasBeenSet() const;

                    /**
                     * 获取<p>返回的版本数量，取值为非负整数。省略时按服务端默认条数分页，如需固定条数，请显式填写。传入 0 时返回全部可见版本，包含 $LATEST，并忽略 Offset。传入正数且 Offset 为 0 时，$LATEST 计入返回条数。</p>
                     * @return Limit <p>返回的版本数量，取值为非负整数。省略时按服务端默认条数分页，如需固定条数，请显式填写。传入 0 时返回全部可见版本，包含 $LATEST，并忽略 Offset。传入正数且 Offset 为 0 时，$LATEST 计入返回条数。</p>
                     * 
                     */
                    uint64_t GetLimit() const;

                    /**
                     * 设置<p>返回的版本数量，取值为非负整数。省略时按服务端默认条数分页，如需固定条数，请显式填写。传入 0 时返回全部可见版本，包含 $LATEST，并忽略 Offset。传入正数且 Offset 为 0 时，$LATEST 计入返回条数。</p>
                     * @param _limit <p>返回的版本数量，取值为非负整数。省略时按服务端默认条数分页，如需固定条数，请显式填写。传入 0 时返回全部可见版本，包含 $LATEST，并忽略 Offset。传入正数且 Offset 为 0 时，$LATEST 计入返回条数。</p>
                     * 
                     */
                    void SetLimit(const uint64_t& _limit);

                    /**
                     * 判断参数 Limit 是否已赋值
                     * @return Limit 是否已赋值
                     * 
                     */
                    bool LimitHasBeenSet() const;

                    /**
                     * 获取<p>以升序还是降序的方式返回结果，可选值 ASC 和 DESC</p>
                     * @return Order <p>以升序还是降序的方式返回结果，可选值 ASC 和 DESC</p>
                     * 
                     */
                    std::string GetOrder() const;

                    /**
                     * 设置<p>以升序还是降序的方式返回结果，可选值 ASC 和 DESC</p>
                     * @param _order <p>以升序还是降序的方式返回结果，可选值 ASC 和 DESC</p>
                     * 
                     */
                    void SetOrder(const std::string& _order);

                    /**
                     * 判断参数 Order 是否已赋值
                     * @return Order 是否已赋值
                     * 
                     */
                    bool OrderHasBeenSet() const;

                    /**
                     * 获取<p>根据哪个字段进行返回结果排序,支持以下字段：AddTime, ModTime</p>
                     * @return OrderBy <p>根据哪个字段进行返回结果排序,支持以下字段：AddTime, ModTime</p>
                     * 
                     */
                    std::string GetOrderBy() const;

                    /**
                     * 设置<p>根据哪个字段进行返回结果排序,支持以下字段：AddTime, ModTime</p>
                     * @param _orderBy <p>根据哪个字段进行返回结果排序,支持以下字段：AddTime, ModTime</p>
                     * 
                     */
                    void SetOrderBy(const std::string& _orderBy);

                    /**
                     * 判断参数 OrderBy 是否已赋值
                     * @return OrderBy 是否已赋值
                     * 
                     */
                    bool OrderByHasBeenSet() const;

                private:

                    /**
                     * <p>函数名</p>
                     */
                    std::string m_functionName;
                    bool m_functionNameHasBeenSet;

                    /**
                     * <p>函数所在命名空间</p>
                     */
                    std::string m_namespace;
                    bool m_namespaceHasBeenSet;

                    /**
                     * <p>数据偏移量，取值为非负整数，默认值为 0。</p>
                     */
                    uint64_t m_offset;
                    bool m_offsetHasBeenSet;

                    /**
                     * <p>返回的版本数量，取值为非负整数。省略时按服务端默认条数分页，如需固定条数，请显式填写。传入 0 时返回全部可见版本，包含 $LATEST，并忽略 Offset。传入正数且 Offset 为 0 时，$LATEST 计入返回条数。</p>
                     */
                    uint64_t m_limit;
                    bool m_limitHasBeenSet;

                    /**
                     * <p>以升序还是降序的方式返回结果，可选值 ASC 和 DESC</p>
                     */
                    std::string m_order;
                    bool m_orderHasBeenSet;

                    /**
                     * <p>根据哪个字段进行返回结果排序,支持以下字段：AddTime, ModTime</p>
                     */
                    std::string m_orderBy;
                    bool m_orderByHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_SCF_V20180416_MODEL_LISTVERSIONBYFUNCTIONREQUEST_H_
