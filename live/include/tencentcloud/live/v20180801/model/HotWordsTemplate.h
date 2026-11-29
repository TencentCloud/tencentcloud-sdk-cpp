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

#ifndef TENCENTCLOUD_LIVE_V20180801_MODEL_HOTWORDSTEMPLATE_H_
#define TENCENTCLOUD_LIVE_V20180801_MODEL_HOTWORDSTEMPLATE_H_

#include <string>
#include <vector>
#include <map>
#include <tencentcloud/core/utils/rapidjson/document.h>
#include <tencentcloud/core/utils/rapidjson/writer.h>
#include <tencentcloud/core/utils/rapidjson/stringbuffer.h>
#include <tencentcloud/core/AbstractModel.h>
#include <tencentcloud/live/v20180801/model/TermPhrase.h>


namespace TencentCloud
{
    namespace Live
    {
        namespace V20180801
        {
            namespace Model
            {
                /**
                * 字幕热词模板。
                */
                class HotWordsTemplate : public AbstractModel
                {
                public:
                    HotWordsTemplate();
                    ~HotWordsTemplate() = default;
                    void ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const;
                    CoreInternalOutcome Deserialize(const rapidjson::Value &value);


                    /**
                     * 获取<p>模板 ID 。 CreateHotWordsTemplate 时，此参数不传。<br>ModifyHotWordsTemplate 时，此参数必传。</p>
                     * @return TemplateId <p>模板 ID 。 CreateHotWordsTemplate 时，此参数不传。<br>ModifyHotWordsTemplate 时，此参数必传。</p>
                     * 
                     */
                    int64_t GetTemplateId() const;

                    /**
                     * 设置<p>模板 ID 。 CreateHotWordsTemplate 时，此参数不传。<br>ModifyHotWordsTemplate 时，此参数必传。</p>
                     * @param _templateId <p>模板 ID 。 CreateHotWordsTemplate 时，此参数不传。<br>ModifyHotWordsTemplate 时，此参数必传。</p>
                     * 
                     */
                    void SetTemplateId(const int64_t& _templateId);

                    /**
                     * 判断参数 TemplateId 是否已赋值
                     * @return TemplateId 是否已赋值
                     * 
                     */
                    bool TemplateIdHasBeenSet() const;

                    /**
                     * 获取<p>模板名称。 CreateHotWordsTemplate 必填。</p>
                     * @return Name <p>模板名称。 CreateHotWordsTemplate 必填。</p>
                     * 
                     */
                    std::string GetName() const;

                    /**
                     * 设置<p>模板名称。 CreateHotWordsTemplate 必填。</p>
                     * @param _name <p>模板名称。 CreateHotWordsTemplate 必填。</p>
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
                     * 获取<p>描述</p>
                     * @return Description <p>描述</p>
                     * 
                     */
                    std::string GetDescription() const;

                    /**
                     * 设置<p>描述</p>
                     * @param _description <p>描述</p>
                     * 
                     */
                    void SetDescription(const std::string& _description);

                    /**
                     * 判断参数 Description 是否已赋值
                     * @return Description 是否已赋值
                     * 
                     */
                    bool DescriptionHasBeenSet() const;

                    /**
                     * 获取<p>热词|权重， 逗号分隔。</p>
                     * @return WordList <p>热词|权重， 逗号分隔。</p>
                     * 
                     */
                    std::string GetWordList() const;

                    /**
                     * 设置<p>热词|权重， 逗号分隔。</p>
                     * @param _wordList <p>热词|权重， 逗号分隔。</p>
                     * 
                     */
                    void SetWordList(const std::string& _wordList);

                    /**
                     * 判断参数 WordList 是否已赋值
                     * @return WordList 是否已赋值
                     * 
                     */
                    bool WordListHasBeenSet() const;

                    /**
                     * 获取<p>创建时间。</p>
                     * @return CreateTime <p>创建时间。</p>
                     * 
                     */
                    std::string GetCreateTime() const;

                    /**
                     * 设置<p>创建时间。</p>
                     * @param _createTime <p>创建时间。</p>
                     * 
                     */
                    void SetCreateTime(const std::string& _createTime);

                    /**
                     * 判断参数 CreateTime 是否已赋值
                     * @return CreateTime 是否已赋值
                     * 
                     */
                    bool CreateTimeHasBeenSet() const;

                    /**
                     * 获取<p>更新时间。</p>
                     * @return UpdateTime <p>更新时间。</p>
                     * 
                     */
                    std::string GetUpdateTime() const;

                    /**
                     * 设置<p>更新时间。</p>
                     * @param _updateTime <p>更新时间。</p>
                     * 
                     */
                    void SetUpdateTime(const std::string& _updateTime);

                    /**
                     * 判断参数 UpdateTime 是否已赋值
                     * @return UpdateTime 是否已赋值
                     * 
                     */
                    bool UpdateTimeHasBeenSet() const;

                    /**
                     * 获取<p>词库类型. hotword:热词; term:术语词库。</p>
                     * @return Type <p>词库类型. hotword:热词; term:术语词库。</p>
                     * 
                     */
                    std::string GetType() const;

                    /**
                     * 设置<p>词库类型. hotword:热词; term:术语词库。</p>
                     * @param _type <p>词库类型. hotword:热词; term:术语词库。</p>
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
                     * 获取<p>术语库id,仅当type为term时有效。</p>
                     * @return TermBase <p>术语库id,仅当type为term时有效。</p>
                     * 
                     */
                    std::string GetTermBase() const;

                    /**
                     * 设置<p>术语库id,仅当type为term时有效。</p>
                     * @param _termBase <p>术语库id,仅当type为term时有效。</p>
                     * 
                     */
                    void SetTermBase(const std::string& _termBase);

                    /**
                     * 判断参数 TermBase 是否已赋值
                     * @return TermBase 是否已赋值
                     * 
                     */
                    bool TermBaseHasBeenSet() const;

                    /**
                     * 获取<p>术语时有效，源语言。</p>
                     * @return Source <p>术语时有效，源语言。</p>
                     * 
                     */
                    std::string GetSource() const;

                    /**
                     * 设置<p>术语时有效，源语言。</p>
                     * @param _source <p>术语时有效，源语言。</p>
                     * 
                     */
                    void SetSource(const std::string& _source);

                    /**
                     * 判断参数 Source 是否已赋值
                     * @return Source 是否已赋值
                     * 
                     */
                    bool SourceHasBeenSet() const;

                    /**
                     * 获取<p>术语时有效，目标语言。</p>
                     * @return Target <p>术语时有效，目标语言。</p>
                     * 
                     */
                    std::string GetTarget() const;

                    /**
                     * 设置<p>术语时有效，目标语言。</p>
                     * @param _target <p>术语时有效，目标语言。</p>
                     * 
                     */
                    void SetTarget(const std::string& _target);

                    /**
                     * 判断参数 Target 是否已赋值
                     * @return Target 是否已赋值
                     * 
                     */
                    bool TargetHasBeenSet() const;

                    /**
                     * 获取<p>术语时有效，是否双向。</p>
                     * @return Reversible <p>术语时有效，是否双向。</p>
                     * 
                     */
                    bool GetReversible() const;

                    /**
                     * 设置<p>术语时有效，是否双向。</p>
                     * @param _reversible <p>术语时有效，是否双向。</p>
                     * 
                     */
                    void SetReversible(const bool& _reversible);

                    /**
                     * 判断参数 Reversible 是否已赋值
                     * @return Reversible 是否已赋值
                     * 
                     */
                    bool ReversibleHasBeenSet() const;

                    /**
                     * 获取<p>术语时有效，术语对。</p>
                     * @return TermPhrase <p>术语时有效，术语对。</p>
                     * 
                     */
                    std::vector<TermPhrase> GetTermPhrase() const;

                    /**
                     * 设置<p>术语时有效，术语对。</p>
                     * @param _termPhrase <p>术语时有效，术语对。</p>
                     * 
                     */
                    void SetTermPhrase(const std::vector<TermPhrase>& _termPhrase);

                    /**
                     * 判断参数 TermPhrase 是否已赋值
                     * @return TermPhrase 是否已赋值
                     * 
                     */
                    bool TermPhraseHasBeenSet() const;

                private:

                    /**
                     * <p>模板 ID 。 CreateHotWordsTemplate 时，此参数不传。<br>ModifyHotWordsTemplate 时，此参数必传。</p>
                     */
                    int64_t m_templateId;
                    bool m_templateIdHasBeenSet;

                    /**
                     * <p>模板名称。 CreateHotWordsTemplate 必填。</p>
                     */
                    std::string m_name;
                    bool m_nameHasBeenSet;

                    /**
                     * <p>描述</p>
                     */
                    std::string m_description;
                    bool m_descriptionHasBeenSet;

                    /**
                     * <p>热词|权重， 逗号分隔。</p>
                     */
                    std::string m_wordList;
                    bool m_wordListHasBeenSet;

                    /**
                     * <p>创建时间。</p>
                     */
                    std::string m_createTime;
                    bool m_createTimeHasBeenSet;

                    /**
                     * <p>更新时间。</p>
                     */
                    std::string m_updateTime;
                    bool m_updateTimeHasBeenSet;

                    /**
                     * <p>词库类型. hotword:热词; term:术语词库。</p>
                     */
                    std::string m_type;
                    bool m_typeHasBeenSet;

                    /**
                     * <p>术语库id,仅当type为term时有效。</p>
                     */
                    std::string m_termBase;
                    bool m_termBaseHasBeenSet;

                    /**
                     * <p>术语时有效，源语言。</p>
                     */
                    std::string m_source;
                    bool m_sourceHasBeenSet;

                    /**
                     * <p>术语时有效，目标语言。</p>
                     */
                    std::string m_target;
                    bool m_targetHasBeenSet;

                    /**
                     * <p>术语时有效，是否双向。</p>
                     */
                    bool m_reversible;
                    bool m_reversibleHasBeenSet;

                    /**
                     * <p>术语时有效，术语对。</p>
                     */
                    std::vector<TermPhrase> m_termPhrase;
                    bool m_termPhraseHasBeenSet;

                };
            }
        }
    }
}

#endif // !TENCENTCLOUD_LIVE_V20180801_MODEL_HOTWORDSTEMPLATE_H_
